# Pebblegram

Pebblegram brings Telegram to Pebble watches with a PebbleKit JS Telegram client. The watch app gives you a fast inbox, readable message threads, inline photo previews, canned replies, and dictation replies without a separate companion service.

![Chat list](store/screenshots/01-emery-chat-list.png)
![Messages](store/screenshots/02-emery-messages.png)
![Photo message](store/screenshots/03-emery-photo-message.png)
![Actions](store/screenshots/04-emery-action-list.png)

## Download

- [Download Pebblegram 3.9 PBW](https://github.com/TomBolger/Pebblegram/releases/download/v3.9.0/Pebblegram.pbw)

## What It Does

- Shows recent Telegram chats with unread state and message previews
- Opens one-on-one chats, regular groups, and pinned/foldered chat lists
- Displays incoming and outgoing chat bubbles
- Loads inline photo previews, GIF/video still previews, and text link previews
- Sends replies with Pebble dictation
- Types messages, replies and edits with an on-screen keyboard on touch watches (Pebble Time 2, Round 2)
- Supports tap, hold, drag and swipe-back touch gestures on touch watches
- Sends configurable canned replies
- Sends emoji replies
- Sends, updates, and removes Telegram reactions
- Replies to, forwards, edits, and deletes messages from the watch
- Loads older messages on demand
- Keeps open chats and the chat list refreshed while the app is running
- Supports Basalt, Diorite, Flint (Pebble 2 Duo), Emery, and Gabbro builds
- Includes a black-and-white optimized Diorite image path
- Includes a circular layout for Gabbro: avatars and text follow the curve of the screen

## Changes Since 3.5

Pebblegram 3.9 fixes login and reply bugs, makes photos sharp and reliable, adds an Appearance settings page with themes, colours and text sizes, and adds much wider emoji support. The on-screen keyboard is back with word suggestions, autocorrect and swipe typing, drafts sync with Telegram, and the Pebble Round 2 layout now follows its circular screen.

### New in 3.9

- QR-code login: if Telegram won't deliver a login code, press Select on the watch and scan the QR code from Telegram on your phone (Settings → Devices → Link Desktop Device).
- Login no longer gets stuck after a session is ended: the watch says where Telegram sent the code, counts down any wait live, and stops asking for a new code every time the app opens.
- The keyboard now comes from the shared [pebble-keyboard](https://github.com/TomBolger/pebble-keyboard) library and still sits over the bottom of the chat.
- Emoji, reply emoji and reactions use the watch's standard emoji menu.
- On Pebble Round 2, chat-list avatars follow the screen's edge and the selection is a full-width bar.
- Pebblegram is now licensed under Apache 2.0.

### Fixes

- Fixed canned replies and voice replies sending an empty message on Basalt, Diorite and Pebble 2 Duo (#11).
- Fixed login on the Core Devices phone apps: Telegram now connects over encrypted `wss://` by default (#4, #7, #10).
- Fixed "Maximum reconnection retries reached" after entering the login code, caused by sign-in being sent to the wrong Telegram data center (#4, #9).
- Fixed iOS login hanging on "Requesting Telegram login..." by no longer replacing the phone app's WebSocket (#7, #8).
- Fixed two-step (cloud password) login looping back to the password prompt (#6).
- The login code cooldown now starts only after Telegram actually sends a code, and the watch says where the code was sent (Telegram app, SMS, call).

### New look

- A Telegram-inspired redesign, strongest on Pebble Time 2 and Round 2:
  - Blue Telegram header with the chat's avatar and a back arrow. Status ("Loading older...", "Sending...") shows under the chat name.
  - Chat list with coloured initial avatars, bold names, times, read ticks, and green unread badges (grey when muted). Group senders show in blue.
  - Green doodle wallpaper with white incoming and mint outgoing bubbles. Bubbles now size to their text and have tails, and consecutive messages are grouped.
  - Coloured sender names and small avatars in group chats; reply and forward quotes with a coloured bar.
  - Message time and read ticks tucked into the last line of text when they fit.
  - Reactions as rounded pills.
  - Messages that are only 1-3 emoji show them large, without a bubble.
  - A Telegram-style input bar with a mic button (tap it to dictate).
  - New splash screen, and a clean white full-message view.
- Black-and-white watches get the same layout with outlines instead of colour.
- Faster scrolling: message sizes are measured once and cached instead of on every frame, and the app binary is smaller (link-time optimisation).

### Settings

- Tap the gear in the Pebble app to open a new Appearance page (once you are logged in to Telegram). The Telegram account button on it takes you back to the login and quick reply settings.
- Pick a Light or Dark theme. On colour watches you can also choose the accent, chat background and outgoing bubble colours; text colours adjust so they stay readable.
- Choose the chat background pattern (five sets of doodles - classic, space, pets, food, travel and music & party - or dots, diagonal lines, grid or none), the message text size (small to extra large) and regular or bold text.
- Turn profile photos in the chat list and the big 1-3 emoji messages on or off.

### Photos

- Photos are sharp now. Each photo is drawn at the full width of its bubble, in the best colours your watch has memory for: full colour for photos, and crisp 4-colour or black-and-white for screenshots, so text in a screenshot is readable. Tall screenshots are no longer squashed; they keep full width and you scroll through them.
- Photos that are on screen stay loaded. A photo is only unloaded to make room for one closer to where you are looking, so photos no longer flicker in and out or fight each other.
- No more crashes or grey boxes from running out of memory: photos arrive as ready-to-show images (nothing is unpacked on the watch), each photo is sized to the memory that's actually free, and memory is always kept back for menus and new messages.
- Faster loading: the phone downloads only the size of the photo the watch needs, sends it in bigger pieces, and packs screenshots down to a fraction of their size on the way.
- Photo-only messages show their time on the photo, as in Telegram, and photo bubbles are a little wider.
- Pebble 2 and Pebble 2 Duo get photos dithered for their black-and-white screen, with extra contrast for text.

### Emoji

- Much wider emoji support: on PebbleOS 4.29 and newer, all ~1,400 emoji the watch fonts include now show as emoji in messages, chat names, stickers and reactions. Anything the watch can't draw shows as its name, like `:partying_face:` or `:flag_de:`, instead of a generic `:emoji:`. Older firmware keeps its smaller set and names the rest.
- Colour emoji on Pebble Time 2 and Round 2 with PebbleOS 4.39 or newer, and the newest emoji additions (like ♡).
- Line breaks in messages are kept, so a Wordle share keeps its grid. If an emoji row would not fit at your text size, that message steps down a size so every row stays on one line.
- The React menu now offers every Telegram standard reaction your watch can draw (69 on PebbleOS 4.29+), and the Emoji reply menu has 84 choices. Messages can show up to six reactions, and Premium custom-emoji reactions show the emoji they stand for.

### Keyboard (Pebble Time 2 and Round 2)

- The on-screen touch keyboard is back and reworked. Tap "New message" at the bottom of a chat, or pick Keyboard from the Select menu.
- The keyboard sits over the bottom of the chat, with the text box above the keys and the conversation still visible and scrollable above it. There are no dead spots between keys, and the key under your finger lights up; slide to correct before letting go.
- Holding delete keeps deleting. Sentences are capitalised automatically; double-tap the shift arrow for caps lock. A second symbols page is available.
- The text box scrolls so you can always see what you're typing, and on Round 2 each row of keys is as wide as the circle is at that height.
- Drafts survive menus and the Back button ("Continue draft"). A failed send is marked "not sent" and your text comes back.
- New menu options: Keyboard, Type Reply, and Edit by Keyboard. Voice stays at the top of the menu.
- Word suggestions appear above the keys as you type; tap one to use it.
- Common typos are fixed when you finish a word ("teh" becomes "the"). Tap delete or the original word to undo.
- Swipe typing: slide your finger across the letters of a word without lifting, and Pebblegram guesses the word from the shape of your swipe, so you don't need to hit every key. Other guesses show above the keys.
- The text box grows to fit longer messages. Tap inside the text to move the cursor, drag up or down to scroll a long message, or slide along the space bar.
- A space follows each swiped or suggested word, and punctuation tucks in against the word. Backspace right after a swipe deletes the whole word.
- Double-tap space for a full stop. Holding delete speeds up to whole words.
- Drafts sync with Telegram: start a message on your phone and finish it on your watch, or the other way round. Chats with a draft show "Draft:" in the chat list.

### Touch (Pebble Time 2 and Round 2)

- Tap a chat to open it; hold a chat for Archive/Delete/Mute/Mark as Unread; drag to scroll the list.
- In a chat, drag to scroll (pull down at the top to load older messages), tap a message for its menu, hold a message to react, and swipe right to go back.
- In the full-message view, drag to scroll and swipe right to close.
- Pop-up menus (Reply, React, Canned Message, Emoji, chat actions) respond to touch through PebbleOS touch navigation; turn it on in the watch's Settings if taps in menus don't work. Emoji and reactions come from the watch's standard emoji menu.
- The buttons still work exactly as before.

### Other

- Added a native Pebble 2 Duo (Flint) build.
- Pebble Time 2 and Round 2 now need PebbleOS 4.32 or newer (for touch in menus). Pebble Time, Time Steel, Pebble 2 and Pebble 2 Duo install on the same watch software as 3.5.

Thanks to @SimonIlic (#8) and @twodotwill (#9) for tracking down the login bugs.

## Quick Start

1. Install [Pebblegram 3.9 PBW](https://github.com/TomBolger/Pebblegram/releases/download/v3.9.0/Pebblegram.pbw) with the Pebble/Rebble mobile app.
2. Open Pebblegram settings in the Pebble mobile app.
3. Enter your Telegram API ID, API hash, and phone number.
4. Save once to request a Telegram login code.
5. Reopen settings, enter the login code, and save again.
6. If Telegram asks for two-step verification, reopen settings, enter your Telegram cloud password, and save again.

If Telegram says the login code was sent to another app, it never arrives in the official Telegram client. Use QR login instead: in settings tap **Log in with QR code**, including on the code screen, or press Select on the watch when it says **Select: QR login**. The watch shows a QR code. On your phone open Telegram, then Settings → Devices → Link Desktop Device, and scan the watch. The code refreshes about every 30 seconds. Two-step verification still uses the password field in settings.

The phone opens the published settings page at `https://tombolger.github.io/Pebblegram/pgjs/config.html`. The QR button is in `src/pkjs/config.html` and shows up there after that page is republished. Select on the watch starts QR login with the page that is already published.

Create Telegram API credentials at [my.telegram.org/apps](https://my.telegram.org/apps).

## Development

Install the Core Devices Pebble tool (`uv tool install pebble-tool`, then `pebble sdk install latest`), then build:

```sh
pebble build
```

Build the bundled Telegram client:

```sh
npm install
npm run build:pgjs-gramjs
```

For local testing with embedded API credentials, keep them in an ignored environment file such as `.env.pgjs.local`, then source it before building the bundle. Do not commit personal API credentials, Telegram sessions, or generated PBWs that contain credentials.

## Project Structure

- `src/c/Pebblegram.c`: watch UI, AppMessage handling, scrolling, image decoding, actions, dictation
- `src/pkjs/index.js`: PebbleKit JS runtime and watch communication
- `src/pkjs/config.html`: Pebble settings page
- `src/pkjs/pgjs/`: Telegram client, auth, settings storage, and image processing
- `resources/images/menu_icon.png`: launcher/app-list icon bundled into the PBW
- `store/screenshots/`: store listing screenshots
- `release/`: packaged PBW

## Security Notes

- Do not commit `.env`, `.env.*`, Telegram session files, generated personal PBWs, ngrok configs, or account tokens.
- Public release builds must not embed a personal Telegram API ID or API hash.
- Telegram API ID/hash are required by Telegram's MTProto API. The public PBW does not embed a personal API ID/hash.

## Credits

The keyboard is the [pebble-keyboard](https://github.com/TomBolger/pebble-keyboard) package. Its word list is derived from [wordfreq](https://github.com/rspeer/wordfreq) (Robyn Speer et al., CC BY-SA 4.0).

## Status

Pebblegram 3.9 is the current direct Telegram build. The core flows work, but this is still community software for an unsupported watch platform.

## License

Pebblegram is licensed under the [Apache License 2.0](LICENSE).

Third-party code bundled in the app keeps its own license:

- MIT: [gramjs](https://github.com/gram-js/gramjs) (`telegram`), `buffer`, `upng-js`, `js-sha1`, `js-sha256`, `js-sha512`, `qrcode-generator`, `emojibase-data`, `@rebble/clay`.
- BSD-3-Clause: `jpeg-js`.
