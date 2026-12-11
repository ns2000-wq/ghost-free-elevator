# Ghost-Free Elevator 🛗
*An Arduino elevator that skips floors where the button is pressed but nobody is actually waiting — saving time and energy.*

## The problem
On busy mornings, the elevator in my building stops at floor after floor with **no one waiting**. My dad joked that **a ghost must be riding it**. That stuck with me: *what if the elevator could tell whether a real person is there, and only stop when someone actually is?*

## How it works
A motion sensor is placed above the elevator door on each requested floor. When the elevator approaches that floor, it reads the sensor and decides to **stop** or **pass**.

| State | LED | Meaning |
|------|-----|---------|
| Standby / floor requested | 🟡 Yellow | A stop button was pressed |
| Person detected (motion ON) | 🔵 Blue | Someone is waiting → **STOP** |
| No one (motion OFF) | 🔴 Red | Empty floor → **PASS** |

![State diagram](state-diagram.svg)

## The build
- Arduino + **PIR motion sensor** + 3 LEDs (yellow / blue / red) + a request button
- Code: [`ghost_free_elevator.ino`](ghost_free_elevator.ino) — *a reconstruction. My original 2024 sketch was lost when my laptop was reformatted, so this file re-creates the same logic. It was put together in 2026 with help from AI tools.*
- Demo video: ▶ [Watch the demo](https://youtu.be/_DTv-Z6ttsw)
- Original submission (Korean scan + English translation): [`original-submission.md`](original-submission.md)

## From idea to working model (v1 → v2)
- **v1:** I entered the idea in a local invention fair, but it was still just a concept — *"to be built with Arduino."*
- **v2:** The next year I actually **coded and wired it**: the PIR sensor, the three-LED state machine, and the stop/pass decision.
- **What was hard:** I had never coded before. I bought an Arduino kit from a local shop and struggled just to understand how it worked. I only got it running after a teacher showed me how the board works and how to wire it.
- **Checking if it was new:** I searched patent/science databases (KIPRIS, national science museum). The idea came back as **"no match"** — it was new to me, and that felt great.

## What I learned
Having an idea is the easy part — making it work in the real world takes patience, help, and a lot of starting over. I also learned that I'd rather buy a kit and track down a teacher than leave a small, everyday problem unsolved.

## Tech
`Arduino` · `PIR motion sensor` · `LEDs` · `digital I/O` · state-machine logic

## What's next
I want to take this further with **drones and AI** — for example, drone footage analyzed by a model to detect objects or map a path. This elevator was where I learned that I like **turning everyday annoyances into systems**.
