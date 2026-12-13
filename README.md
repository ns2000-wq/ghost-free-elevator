# Ghost-Free Elevator 🛗
*An Arduino elevator that skips floors where the button is pressed but nobody is actually waiting — saving time and energy.*

## The problem
On busy mornings, the elevator in my building stops at floor after floor with **no one waiting**. My dad joked that **a ghost must be riding it**. That stuck with me: *what if the elevator could tell whether a real person is there, and only stop when someone actually is?*

## How it works
A sensor is placed in front of the elevator door on each requested floor. When the elevator approaches that floor, it checks the sensor and decides to **stop** or **pass**.

| State | LED | Meaning |
|------|-----|---------|
| Standby / floor requested | 🟡 Yellow | A stop button was pressed |
| Person detected | 🔵 Blue | Someone is waiting → **STOP** |
| No one detected | 🔴 Red | Empty floor → **PASS** |

![State diagram](state-diagram.svg)

## The build
- Arduino Uno + **ultrasonic distance sensor (HC-SR04)** + 3 LEDs (yellow / blue / red) + a stop button + a Bluetooth module
  - *(In my original submission I called the sensor a "motion sensor.")*
- Code: [`ghost_free_elevator.ino`](ghost_free_elevator.ino) — *a reconstruction. My original 2024 sketch was lost when my laptop was reformatted. This file re-creates what the real model does: press the button → yellow light for about 3 seconds → the ultrasonic sensor checks the distance → blue (stop) or red (pass) for about 1 second. It was put together in 2026 with help from AI tools. The pin numbers and the distance limit in the file are examples; I did not keep a record of the real ones. The Bluetooth module is not used in the reconstruction.*
- Demo video: ▶ [Watch the demo](https://youtu.be/_DTv-Z6ttsw)
- Original submission (Korean scan + English translation): [`original-submission.md`](original-submission.md)

## From idea to working model (v1 → v2)
- **v1:** I entered the idea in a local invention fair, but it was still just a concept — *"to be built with Arduino."*
- **v2:** The next year I built a **working version** with an Arduino teacher's guidance: the sensor, the three signal lights, and the stop/pass decision.
- **What was hard:** I had never coded before. I bought an Arduino kit from a local shop and struggled just to understand how it worked. I only got it running after I found an Arduino teacher. I learned how the board works and how to wire it, and I wrote the code by following the teacher's guidance.
- **Checking if it was new:** I searched patent/science databases (KIPRIS, national science museum). The idea came back as **"no match"** — it was new to me, and that felt great.
- **What I found out later:** In 2026 I learned that a US patent on the same problem already existed (Otis Elevator Company, US 11,511,964 B2, granted in 2022). The databases I searched in 2024 were Korean ones. I compare that patent, and a research paper, with my model on [my portfolio page](https://ns2000-wq.github.io/portfolio/elevator.html#compare).

## What I learned
Having an idea is the easy part — making it work in the real world takes patience, help, and a lot of starting over. I also learned that I'd rather buy a kit and track down a teacher than leave a small, everyday problem unsolved.

## Tech
`Arduino` · `HC-SR04 ultrasonic distance sensor` · `LEDs` · `digital I/O` · if/else decision logic

## What's next
I want to take this further with **drones and AI** — for example, drone footage analyzed by a model to detect objects or map a path. This elevator was where I learned that I like **turning everyday annoyances into systems**.
