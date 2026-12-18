# Knight Game ⚔️
This game is written in C++ using the SDL 3 library.
# About this game:
It features coin collection; the character eventually reaches a castle, and upon restarting the game, the player can view their high score by clicking the "RESULT" button in main menu.
# So, what’s the challenge?
* When the first coin is collected, the game hides all other coins; they remain invisible until the player moves into their hitbox, triggering the item-pickup animation.
* Additionally, trees act as obstacles that the player must navigate around.
* Once the player reaches the castle, the game ends.
* I also added a menu accessible via the ESC key, allowing the player to pause the game—with the current state preserved—and resume later by clicking "Play."
# Bugs and flaws I intentionally left in the game
* Regarding the coins disappearing: this wasn't part of the original design.**It happens because collecting the first coin causes the game to remove the textures from all other rendered coins. To fix this, one would need to store the coins in a list rather than declaring them individually, and then remove the class object itself instead of just the texture**. I decided to keep this bug because it makes the gameplay more interesting when the coins are hidden.
* Another bug I encountered is that the UI elements in the corner of the screen sometimes appear on top of coins that are still lying on the ground. I chose to leave this in to demonstrate that I learned to work with the SDL3 library on my own, without relying on AI (though I don't consider AI inherently bad or useless for development).
# References and resources
* https://wiki.libsdl.org/SDL3/FrontPage – The SDL3 library
* https://pixelfrog-assets.itch.io/tiny-swords – Assets used (the archive that was used - TS_old version_CC0 Licensed)
# How game Look Like:
**This is main menu**
<img width="997" height="653" alt="{410242C0-4334-4BEC-847C-872C75E1F380}" src="https://github.com/user-attachments/assets/fa5afee7-b3af-4ac3-acd2-a7c07d144de1" />

**This how gameplay Look Like**
<img width="998" height="651" alt="{523E6D69-6D13-471C-B666-12007E6C7D61}" src="https://github.com/user-attachments/assets/4afe9147-18c2-4695-b2bf-3cbeba3d0099" />

