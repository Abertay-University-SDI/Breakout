# Breakout

W Kavanagh & N Merchant. Summer 2024 (last maintained, Oct 26)

## Controls

h to toggle between keyboard or mouse controls

A/D to move the paddle right and left.
mouse to be followed by the paddle
P to pause.

## Powerups

big/small paddle (blue)
fast/slow ball (fancy yellow)
fire ball (green)


Leaderboard.txt can be found in the breakout folder with all the .cpp and .h files. need to be clicked into to update output, and DO NOT write names with spaces. it clears everything below it. 


# Tasklist

You are to spend between three and eight hours improving this simple Breakout implementation in a way to best demonstrate your capabilities as a games programmer. 

## Suggested tasks

* Implement mouse input for pad
* Improved VFX (ball trail, paddle hit response, brick particle destruction)
* Better UI (progress bar rather than timer for countdown).
* Add an actual game loop
* Better ball physics (Box2D)
* Leaderboards
* More ball types (e.g., multiball, sticky ball, brick-tracking ball)
    * Note: smallPaddle is too simple to be impressive.
* Sounds with increasing tone between bounces.
* Implement commentary with calls to an LLM such as Ollama

done tasks
* Implement mouse input for pad
* Better UI (progress bar rather than timer for countdown).
* Leaderboards
* Screen shake

# Time Details and Changelist
_TO DO_

<Add information to this section about the time you've taken for this task along with a professional changelist.>
19:10 - start
19:35 - made it mouse controllable. also mouse aligns with centre of paddle, and works relative to window position (& lil snak break)
      - issue, window position does not update on change
19:42 - inefficient solution but window position updates every frame, mouse control is now always centre to paddle, even if the window moves
small break (doggo needs attention)
19:51 - im back
20:14 - screen shake has been added
20:34 - added a progress bar to the power up duration
21:26 - permanent leaderboard stored in a txt with user input on main console and automated score calculation based on time taken to complete
21:53 - added sorting to the leaderboard
      - i did not touch it, it broke. tested it countless times with flawless results. no clue what changed.
22:01 - never mind. fixed it
22:27 - copied work over to pull branch from the .zip i worked on.

---

### Change log
* 2025 - Naman made it harder
* 2026 - William made it easier again
* 2026 - Bence made it miserable

---

Curse you, fast ball!