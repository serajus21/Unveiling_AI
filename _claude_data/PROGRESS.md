# Unveiling_AI — Progress Log

## Current position
- **Stage:** 1 — The C
- **Next step:** Serajus has his own starting point in mind; to be set at the start of the next session. (`test.c` was removed on 2026-11-28.)

## Decisions
- 2026-11-28 — C standard: C23 (`gcc -Wall -Wextra -std=c23`).
- 2026-11-28 — `_claude_data/` is Claude's workspace in the project folder.
- 2026-11-28 — "From scratch" rule, stage goals and finishing lines as set out in the revised project instructions.
- 2026-11-28 — Git: Serajus commits and pushes himself (repo: github.com/serajus21/Unveiling_AI). Claude does not run git commit/push.
- 2026-11-28 — Revised project instructions pasted into the project settings.

## Open questions
- (none yet)

## Session log

### 2026-11-28 — Session 1: Setup
- Confirmed Claude's read/write access; Claude created `test.c`.
- Serajus compiled and ran it on his own machine with `-std=c23`.
- Reviewed the original project instructions (foggy points: no exit criteria, "repeated addition", "tiny Claude", "decisions", the scope of "write everything my own").
- Wrote the revised project instructions (`_claude_data/PROJECT_INSTRUCTIONS.md`), `ROADMAP.md` and this log.

### 2026-11-28 — Session 2: `for(;;)` and the Arduino mimic (`stage1_c/arduino-concept/`)
- Serajus noticed that `for(;;)` (Deitel) behaves like an Arduino sketch, and built a three-part mimic: `core.c` (main), `sketch.c` (setup/loop), `lib.c` (digitalWrite/delay), with `lib.o` archived into `liblib.a`.
- Verdict: the central guess is correct. ArduinoCore-avr `main.cpp` does `init(); initVariant(); setup(); for(;;){ loop(); serialEventRun...}`. `objdump -d core.o` confirms: `call setup; call loop; jmp` back, no `ret`.
- Corrections given: main() is a dispatcher, not the hardware layer (that is `init()` and the C runtime start-up); the real reason for the endless loop is that bare metal has no OS to return to (superloop); the setup/loop contract is enforced by the linker; `core.h` is unused and duplicates `sketch.h` (the core should own the contract); `lib.c` should include `lib.h`; `delay` units (Arduino: ms); duplicate `return 0;`; unused `<string.h>`.
- Tasks set: (1) predict the output of `./arduino | cat`, then run it; (2) delete `loop()` from `sketch.c` and predict whether the compiler or the linker complains; (3) fix the header layout.
- Natural next step: bare-metal blink on the ATmega328P with his own `main` and `for(;;)` (DDRB/PORTB, PB5 = pin 13).

### 2026-11-28 — Session 3: from `for` to a manual Arduino upload
- Covered (at bird's-eye level): how a CPU runs a loop (program counter, backward jump); gcc vs avr-gcc (same GCC, different back end; cross-compiler; `int` 4 vs 2 bytes); the four build stations (`-E`, `-S`, `-c`, link); the Arduino IDE's build and upload done by hand in `stage1_c/manual-upload/`.
- Result: Serajus built the sketch with the Arduino core by hand and uploaded it with avrdude. Pin 13 blinks.
- Honest status: mostly copy-paste so far. Nothing ticked in ROADMAP.md. Next: redo the manual build slowly, one step per chat, with Serajus typing every command himself.
- Teaching feedback from Serajus (must be followed):
  1. Assumed knowledge was too high twice (assembly names, bash loops, braces). Introduce every tool/syntax on its own, with a tiny example, before using it.
  2. Order: do it by hand first (full commands), let the repetition be felt, THEN introduce the shortcut (e.g. the bash `for` loop), THEN combine.
  3. Always write commands in full. Never `...flags...` or other placeholders.
  4. Diagrams/visuals help him; use them.
- Pending tasks: `./arduino | cat` prediction; missing `loop()` (his Blink.ino had `loo`: which station complained?); stepper cycle formula; `-O0` vs `-Os` size; `.cpp` loop line count.

### 2026-11-29 — Session 4: `#line` (guide Section 4.5)
- Serajus found Section 4.5 of the manual-upload guide unclear. Admitted flaw: the guide's test added one line while the text spoke of two, so "14 rather than 15" was confusing.
- Gave a standalone walkthrough with his own `main.c` turned into `oops.c` (an undeclared `b` on line 7): plain compile -> `oops.c:7`; two comment lines prepended -> `gen.c:9`; second comment replaced by `#line 1 "oops.c"` -> `oops.c:7` again. Underneath: the preprocessor's file-name and line counters; `gcc -E` linemarkers.
- Withheld until he replies: predictions for `#line` placed first (answer: `oops.c:8`), `#line 100` (answer: `oops.c:106`), and the `__FILE__`/`__LINE__` program `where.c` (answer: `where.c, line 4` / `pretend.c, line 50` / `pretend.c, line 51`).
- Small corrections noted: `main-2.c` uses `<arduino.h>` (case wrong, and plain gcc cannot find it); `echo.bash` line 10 `n=34` should be `n2=34`; line 64 `_touch`.
