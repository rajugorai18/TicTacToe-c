# 🎮 Tic-Tac-Toe Game in C (with AI and Scoreboard)

A console-based **Tic-Tac-Toe game** built in C language.  
It includes **Player vs Player** and **Player vs AI (easy)** modes with a **scoreboard** that tracks wins and draws during the session.

---

## 🧠 Features
- **Player vs Player** and **Player vs AI** modes
- **Easy AI logic** (non-random, strategic)
- **Session scoreboard** for both modes
- Clean **console UI** for easy play
- Includes **flowchart and algorithm** (for project submission)

---

## ⚙️ How to Run

### 🪟 On Windows (MinGW)
1. Save the code as `tictactoe.c`
2. Open **Command Prompt**
3. Compile using:
   ```bash
   gcc tictactoe.c -o tictactoe
   ```
4. Run the program:
   ```bash
   ./tictactoe
   ```

### 🐧 On Linux
```bash
gcc tictactoe.c -o tictactoe
./tictactoe
```

---

## 🧩 Game Rules
- The game board is a 3x3 grid.
- Players take turns placing their symbol (`X` or `O`).
- The first player to align three marks in a row, column, or diagonal **wins**.
- If all cells are filled and no one wins, it's a **draw**.

---

## 🤖 AI Logic (Easy Mode)
The AI follows these priority steps:
1. Try to **win** in one move.  
2. If not possible, **block** the opponent’s win.  
3. Take **center** if available.  
4. Choose a **corner**.  
5. Choose any **side**.

This makes the AI predictable but not unbeatable — perfect for beginners.

---

## 🧮 Scoreboard
Each session tracks:
- Player X wins  
- Player O wins  
- Draws  
- (In AI mode) Human wins, AI wins, Draws

---

## 📊 Flowchart
*(Include your colorful flowchart image here)*  
![Flowchart](flowchart.png)

---

## 📚 Algorithm Summary
1. Start program  
2. Display menu (PvP / PvAI / Exit)  
3. Initialize board and scoreboard  
4. Take player or AI input turn by turn  
5. Check for win or draw  
6. Update scoreboard and display  
7. Repeat or Exit  

---

## 🧑‍💻 Author
**Raju Gorai**  
B.Tech CSE (AI & ML) Student — DIT Dehradun  
Skills: C, Python, HTML, CSS  
> "Building logic, one project at a time."

---

## 🏷️ Tags
`#CProgramming` `#AI` `#TicTacToe` `#StudentProject` `#Algorithms` `#GameDev`

---

### 🪄 Future Improvements
- Add **Minimax AI** for hard mode  
- Add **GUI version** using C graphics or Python  
- Add **multiplayer over LAN**

---

### 📸 Screenshot
*(Attach a console screenshot of your game here)*  
```
=== TIC TAC TOE ===
1) Player vs Player
2) Player vs AI
3) Exit
Choose option (1-3): 2
You are X. AI is O.
AI wins! 🤖
```

---

⭐ **If you like this project, don’t forget to star the repo!**
