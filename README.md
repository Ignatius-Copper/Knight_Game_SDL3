# Knight Game ⚔️
This game is written in C++ using the SDL 3 library.
# About this game:
It features coin collection; the character eventually reaches a castle, and upon restarting the game, the player can view their high score by clicking the "RESULT" button in main menu.
# So, what’s the challenge? 
* Additionally, trees act as obstacles that the player must navigate around.
* Once the player reaches the castle, the game ends.
* I also added a menu accessible via the ESC key, allowing the player to pause the game—with the current state preserved—and resume later by clicking "Play."
# Bugs and flaws I fixed in the game
* Regarding the disappearance of coins: this was not intended. The issue occurred because, upon collecting the first coin, the game would remove the coin's texture; since all other coins were linked as a single object, they would also vanish. This triggered a memory access error. Surprisingly, this issue did not appear during debugging in Visual Studio—it only surfaced in the game's release version.
* Another bug I encountered involved UI elements in the corner of the screen sometimes appearing on top of coins that were supposedly invisible while lying on the ground. Once I fixed the issue mentioned above, this bug also disappeared.
# References and resources 
* https://wiki.libsdl.org/SDL3/FrontPage – The SDL3 library
* https://pixelfrog-assets.itch.io/tiny-swords – Assets used (the archive that was used - TS_old version_CC0 Licensed)
# How game Look Like:
**This is main menu**
<img width="997" height="653" alt="{410242C0-4334-4BEC-847C-872C75E1F380}" src="https://github.com/user-attachments/assets/fa5afee7-b3af-4ac3-acd2-a7c07d144de1" />

**This how gameplay Look Like**
<img width="998" height="651" alt="{523E6D69-6D13-471C-B666-12007E6C7D61}" src="https://github.com/user-attachments/assets/4afe9147-18c2-4695-b2bf-3cbeba3d0099" />

