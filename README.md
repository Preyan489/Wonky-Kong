# Wonky-Kong

## Overview

Wonky Kong is a classic-style platform game that challenges players to traverse platforms and ladders, avoid obstacles such as barrels and fireballs, and ultimately reach Kong. Players can utilize burp-based offensive moves and gather power-ups to help them progress through progressively difficult levels.

## Features

- Traditional platformer gameplay: Jumping, ladder climbing, and movement mechanics throughout each stage.

- Adversaries: Barrels that roll, fireballs, and Koopa enemies capable of freezing the player character.

- Power-ups: Garlic items that enable burp attacks, additional lives, and other beneficial collectibles.

- Goal: Make it to Kong at the end of each stage by evading dangerous obstacles.

## Installation and Setup

### Windows:

1. Install freeGLUT:

   Using MSYS2 (recommended if you have g++ from MSYS2):
   ```
   pacman -S mingw-w64-x86_64-freeglut
   ```

   Alternatively, you can download freeGLUT from [SourceForge](http://freeglut.sourceforge.net/) and set up the library paths manually.

2. Install a C++ compiler (if not already installed):
   - **MinGW-w64** (recommended for g++): Available through MSYS2 or standalone installer
   - **Microsoft Visual Studio**: Install the "Desktop development with C++" workload

3. Compile the game:

   Using g++ (MinGW):
   ```
   g++ -o WonkyKong.exe *.cpp -lfreeglut -lopengl32 -lglu32
   ```

   Using MSVC (Visual Studio):
   ```
   cl /EHsc *.cpp /link freeglut.lib opengl32.lib glu32.lib
   ```

4. Run the game:
   ```
   .\WonkyKong.exe
   ```

   Note: Ensure the `Assets` folder is in the same directory as the executable.

### macOS:

1. Set up XQuartz:

```
brew install --cask xquartz
```

2. Sign out and sign back in for the changes to take effect.

3. Check that XQuartz is properly configured:

```
echo $DISPLAY
```

The result should conclude with `org.xquartz:0`.

4. Compile the game (if not already compiled):

```
g++ -o WonkyKong *.cpp -framework OpenGL -framework GLUT
```

5. Launch Terminal and change to the project directory:

```
cd /path/to/WonkyKong
```

Substitute `/path/to/WonkyKong` with your actual directory path.

6. Verify your location:

```
ls
```

Look for the `Assets` directory and the `WonkyKong` executable file.

7. Launch the game:

```
./WonkyKong
```

### Linux:

1. Set up OpenGL and freeGLUT libraries:

```
# Ubuntu/Debian
sudo apt install freeglut3-dev

# Fedora
sudo dnf install freeglut-devel

# Arch Linux
sudo pacman -S freeglut
```

2. Compile the game:

```
g++ -o WonkyKong *.cpp -lglut -lGLU -lGL
```

3. Make sure X11 is active and the DISPLAY variable is configured:

```
echo $DISPLAY
```

4. Execute the game with:

```
./WonkyKong
```

## How to Play

- Left/Right Movement: Use arrow keys (←, →) or the A and D keys

- Ladder Climbing: Use arrow keys (↑, ↓) or the W and S keys

- Jumping: Press the spacebar

- Burp Attack: Press the Tab key (must have collected a garlic power-up)

## Contributing

Contributions are encouraged! Please submit pull requests for improvements. We appreciate bug reports and ideas for new features!

## About

This project was developed for UCLA's CS32 Data Structures and Algorithms course.

