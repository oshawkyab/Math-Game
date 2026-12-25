# 🧮 Math Quiz Game (C++)

A simple console-based Math Quiz Game built using **C++**. The game generates random math questions based on the selected difficulty level and operation type, then evaluates the player's answers and displays the final results.

## ✨ Features

- Choose the number of questions (1–10).
- Select difficulty level:
  - Easy
  - Mid
  - Hard
  - Mix
- Select mathematical operation:
  - Addition (+)
  - Subtraction (-)
  - Multiplication (*)
  - Division (/)
  - Mix (Random operations)
- Randomly generated questions.
- Instant feedback after each answer.
- Displays the correct answer when the player makes a mistake.
- Final score and pass/fail result.
- Option to play again.

## 🛠️ Technologies Used

- C++
- Structs
- Enums
- Functions
- Arrays
- Loops and Conditions
- Random Number Generation
- Switch Statements

## 🚀 How to Run the Game

### 1. Clone the Repository

```bash
git clone https://github.com/oshawkyab/Math-Game.git
```

### 2. Navigate to the Project Folder

```bash
cd math-game
```

### 3. Compile the Source Code

Make sure you have a C++ compiler installed, such as GCC (g++).

```bash
g++ main.cpp -o math-game
```

### 4. Run the Game

**Windows:**
```bash
MathQuiz.exe
```

**Linux / macOS:**
```bash
./math-game
```

## 🎮 How to Play

### Step 1: Choose the Number of Questions

Enter the number of questions you want to answer (from 1 to 10).

### Step 2: Select the Difficulty Level

| Option | Level | Number Range |
|---|---|---|
| 1 | Easy | 1 – 10 |
| 2 | Mid | 10 – 50 |
| 3 | Hard | 50 – 100 |
| 4 | Mix | Random difficulty |

### Step 3: Choose the Operation Type

| Option | Operation |
|---|---|
| 1 | Addition (+) |
| 2 | Subtraction (-) |
| 3 | Multiplication (*) |
| 4 | Division (/) |
| 5 | Mix (Random operations) |

### Step 4: Answer the Questions

- A math question will appear on the screen.
- Enter your answer and press **Enter**.
- The game will tell you whether your answer is correct.
- If your answer is wrong, the correct answer will be displayed.

### Step 5: View Your Final Results

After answering all questions, the game displays:

- Selected difficulty level.
- Selected operation type.
- Number of correct answers.
- Number of wrong answers.
- Final result (Pass / Fail).

**Passing Rule:** You pass the quiz if your correct answers are equal to or greater than your wrong answers.

### Step 6: Play Again

After the results are displayed, enter:

- `Y` to play again.
- `N` to exit the game.

## 📸 Game Preview

_Add screenshots of your game here._

## 👨‍💻 Author

Developed as a C++ programming practice project while learning programming fundamentals and problem-solving.

---

⭐ If you like this project, feel free to give it a star!