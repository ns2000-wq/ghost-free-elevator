# Ghost-Free Elevator 🛗
*An Arduino elevator that does not stop at a floor if nobody is waiting there. It saves time and energy.*

## The problem
On busy mornings, the elevator in my building stopped at many floors, but **nobody was there**. My dad joked that **a ghost was riding it**. So I thought: *what if the elevator could check if a real person is there, and stop only when someone is waiting?*

## How it works
A sensor is in front of the elevator door on each floor. When someone presses the button on a floor, the elevator checks the sensor on that floor and decides to **stop** or **pass**.

| State | LED | Meaning |
|------|-----|---------|
| Standby / floor requested | 🟡 Yellow | A stop button was pressed |
| Person detected | 🔵 Blue | Someone is waiting → **STOP** |
| No one detected | 🔴 Red | Empty floor → **PASS** |

![State diagram](state-diagram.svg)

## The build
- Arduino Uno + **ultrasonic distance sensor (HC-SR04)** + 3 LEDs (yellow / blue / red) + a stop button + a Bluetooth module
  - *(In my original submission I called the sensor a "motion sensor.")*
- Code: [`ghost_free_elevator.ino`](ghost_free_elevator.ino). *This is a reconstruction. I lost my original 2024 sketch when my laptop was reformatted. This file does the same thing as the real model: press the button → yellow light for about 3 seconds → the ultrasonic sensor checks the distance → blue (stop) or red (pass) for about 1 second. It was made in 2026 with help from AI tools. The pin numbers and the distance limit in the file are examples. I did not keep a record of the real ones. The Bluetooth module is not used in this file.*
- Demo video: ▶ [Watch the demo](https://youtu.be/_DTv-Z6ttsw)
- Original submission (Korean scan + English translation): [`original-submission.md`](original-submission.md)

## From idea to working model (v1 → v2)
- **v1:** I entered the idea in a local invention fair. It was only an idea then. My plan said it was *"to be built with Arduino."*
- **v2:** The next year I built a **working model** with an Arduino teacher's help: the sensor, the three lights, and the stop/pass decision.
- **What was hard:** I had never coded before. I bought an Arduino kit at a tool shop, but I could not understand how it worked. So I went to an Arduino teacher. I learned how the board works and how to connect the wires. I wrote the code by following my teacher.
- **Checking if it was new:** Before the 2024 fair, I searched three Korean databases (KIPRIS, the National Science Museum, the Seoul Science Education Center). The result was **"no match."** I was happy because I thought my idea was new.
- **What I found out later:** In 2026 I learned that there was already a US patent about the same problem (Otis Elevator Company, US 11,511,964 B2, 2022). The databases I searched in 2024 were Korean ones. I compared that patent and a research paper with my model on [my portfolio page](https://ns2000-wq.github.io/portfolio/elevator.html#compare).

## What I learned
Having an idea was easy. Making it work was hard. I needed help, and I had to start over many times. I also learned that I want to solve small everyday problems, even if I have to buy a kit and find a teacher.

## Tech
`Arduino` · `HC-SR04 ultrasonic distance sensor` · `LEDs` · `digital I/O` · if/else decision logic

## What's next
Next, I want to use **drones and AI** together. For example, AI could look at drone video and find objects, or make a map of a path. In this project, I learned that I like fixing small everyday problems by building things.
