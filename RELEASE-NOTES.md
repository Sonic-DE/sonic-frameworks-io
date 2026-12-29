# Sonic Frameworks IO Release Notes

Sonic Frameworks IO is the file access layer behind SonicDE, letting apps open, copy and browse files locally and over the network.

## 6.33.0 (2026-12-29)

- Opening a remote file in an app that can't read it directly now hands the downloaded copy to the background helper every time, instead of leaving a copy around for three minutes and asking twice whether to upload changes when the helper wasn't running yet.
- A file operation started right after another one now shows its progress from the start, instead of sometimes skipping the first update.
- Places you rearrange in the Places panel now stay where you put them. Some moves, such as reordering drives and other devices, used to jump back after a restart or never reach other open windows.
- The Places panel and file dialogs no longer show places that need a file indexer, such as Search For, Tags and Modified Today, even when KDE's indexer is installed. Recent Files and Recent Locations are still there, and KDE keeps its own places.
- Right-click menus keep every extra action, such as Open Terminal Here and installed service menus, in the menu itself instead of hiding them in an Actions submenu once there are more than four.
- Behind the scenes: the whole file access layer, including the password manager service, the file workers and the helper programs, now writes its messages to the SonicDE log, alongside the rest of the desktop's; the background file service registers with the desktop portal without a warning.

## 6.31.0.1 (2026-11-10)

- Behind the scenes: a developer documentation fix.

## 6.31.0 (2026-10-20)

No SonicDE-specific changes in this release; it brings the package up to date with upstream.

## 6.30.0 (2026-09-12)

No SonicDE-specific changes in this release; it brings the package up to date with upstream.

## 6.29.0.1 (2026-08-20)

- Behind the scenes: removed leftover code that caused build warnings.

## 6.29.0 (2026-08-07)

- Behind the scenes: cleaned up the way background file workers shut down, fixing a build problem.

## 6.28.0 (2026-07-03)

- Behind the scenes: better support for code editors and restored the project's code formatting rules.

## 6.27.0 (2026-06-11)

No SonicDE-specific changes in this release; it brings the package up to date with upstream.

## 6.26.0 (2026-05-01)

- Behind the scenes: stricter code quality checks, better support for code editors, tidier code with fewer build warnings, and the help page viewer no longer relies on an outdated function.

## 6.24.0 (2026-03-04)

- Launching apps, opening folders in the file manager and handling file places now use one streamlined path built for SonicDE's X11 desktop, with unused Wayland-only code removed.
