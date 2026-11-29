#
# This file is the default set of rules to compile a Pebble application.
#
# Feel free to customize this to your needs.
#
import os.path
from waflib.TaskGen import after_method, before_method, feature

top = '.'
out = 'build'


def options(ctx):
    ctx.load('pebble_sdk')


def configure(ctx):
    """
    This method is used to configure your build. ctx.load(`pebble_sdk`) automatically configures
    a build for each valid platform in `targetPlatforms`. Platform-specific configuration: add your
    change after calling ctx.load('pebble_sdk') and make sure to set the correct environment first.
    Universal configuration: add your change prior to calling ctx.load('pebble_sdk').
    """
    ctx.load('pebble_sdk')
    # Link-time optimisation: the watch app's code lives in RAM, so a smaller
    # binary means more heap for photos, especially on 64 KB watches. The
    # optimisations switched off make the code bigger; with the pebble-keyboard
    # package linked in, Emery and Gabbro need the savings to stay under 64 KB.
    size_flags = ['-fno-reorder-blocks', '-fno-optimize-sibling-calls', '-fno-caller-saves',
                  '-fno-tree-dominator-opts', '-fno-partial-inlining']
    for platform in ctx.env.TARGET_PLATFORMS:
        env = ctx.all_envs[platform]
        env.append_value('CFLAGS', ['-flto'] + size_flags)
        # Keep the app header symbol: LTO would otherwise drop it and the app
        # would not install.
        env.append_value('LINKFLAGS', ['-flto', '-flto-partition=one', '-Os', '-Wl,-u,__pbl_app_info'])


@feature('js')
@after_method('process_js')
@before_method('make_pbl_bundle')
def omit_js_source_maps_from_app_bundle(task_gen):
    task_gen.js = [node for node in getattr(task_gen, 'js', [])
                   if not node.name.endswith('.js.map')]


def build(ctx):
    ctx.load('pebble_sdk')

    build_worker = os.path.exists('worker_src')
    binaries = []

    cached_env = ctx.env
    for platform in ctx.env.TARGET_PLATFORMS:
        ctx.env = ctx.all_envs[platform]
        ctx.set_group(ctx.env.PLATFORM_NAME)
        app_elf = '{}/pebble-app.elf'.format(ctx.env.BUILD_DIR)
        ctx.pbl_build(source=ctx.path.ant_glob('src/c/**/*.c'), target=app_elf, bin_type='app')

        if build_worker:
            worker_elf = '{}/pebble-worker.elf'.format(ctx.env.BUILD_DIR)
            binaries.append({'platform': platform, 'app_elf': app_elf, 'worker_elf': worker_elf})
            ctx.pbl_build(source=ctx.path.ant_glob('worker_src/c/**/*.c'),
                          target=worker_elf,
                          bin_type='worker')
        else:
            binaries.append({'platform': platform, 'app_elf': app_elf})
    ctx.env = cached_env

    ctx.set_group('bundle')
    ctx.pbl_bundle(binaries=binaries,
                   js=ctx.path.ant_glob(['src/pkjs/**/*.js',
                                         'src/pkjs/**/*.json',
                                         'src/common/**/*.js']),
                   js_entry_file='src/pkjs/index.js')
