#include <stdio.h>

/* Tic-Tac-Toe with Scoreboard
   Modes:
   1) Player vs Player
   2) Player vs AI (easy)
   3) Exit
   No stdlib.h or time.h used.
*/

char board[9] = {'1','2','3','4','5','6','7','8','9'};
int scorePlayerX = 0, scorePlayerO = 0, scoreDraw = 0;
int scoreHuman = 0, scoreAI = 0, scoreDrawAI = 0;

void reset_board() {
    for (int i = 0; i < 9; ++i)
        board[i] = '1' + i;
}

void print_board() {
    printf("\n");
    printf(" %c | %c | %c\n", board[0], board[1], board[2]);
    printf("---+---+---\n");
    printf(" %c | %c | %c\n", board[3], board[4], board[5]);
    printf("---+---+---\n");
    printf(" %c | %c | %c\n\n", board[6], board[7], board[8]);
}

int is_move_valid(int pos) {
    if (pos < 1 || pos > 9) return 0;
    char c = board[pos - 1];
    return (c != 'X' && c != 'O');
}

char check_winner() {
    int wins[8][3] = {
        {0,1,2},{3,4,5},{6,7,8}, // rows
        {0,3,6},{1,4,7},{2,5,8}, // columns
        {0,4,8},{2,4,6}          // diagonals
    };
    for (int i = 0; i < 8; i++) {
        int a = wins[i][0], b = wins[i][1], c = wins[i][2];
        if (board[a] == board[b] && board[b] == board[c]) {
            if (board[a] == 'X') return 'X';
            if (board[a] == 'O') return 'O';
        }
    }
    int full = 1;
    for (int i = 0; i < 9; i++) {
        if (board[i] != 'X' && board[i] != 'O') { full = 0; break; }
    }
    if (full) return 'D';
    return 'N';
}

void player_move(char player) {
    int pos;
    while (1) {
        printf("Player %c, enter position (1-9): ", player);
        if (scanf("%d", &pos) != 1) {
            int ch; while ((ch = getchar()) != '\n' && ch != EOF) {}
            printf("Invalid input. Try again.\n");
            continue;
        }
        if (!is_move_valid(pos)) {
            printf("Invalid or taken spot. Try again.\n");
            continue;
        }
        board[pos - 1] = player;
        break;
    }
}

int find_winning_move(char ch) {
    for (int i = 0; i < 9; i++) {
        if (board[i] != 'X' && board[i] != 'O') {
            char saved = board[i];
            board[i] = ch;
            char res = check_winner();
            board[i] = saved;
            if (res == ch) return i;
        }
    }
    return -1;
}

void ai_move(char aiChar, char humanChar) {
    int pos = find_winning_move(aiChar);
    if (pos != -1) { board[pos] = aiChar; return; }

    pos = find_winning_move(humanChar);
    if (pos != -1) { board[pos] = aiChar; return; }

    if (is_move_valid(5)) { board[4] = aiChar; return; }

    int corners[4] = {0,2,6,8};
    for (int i = 0; i < 4; i++) {
        if (board[corners[i]] != 'X' && board[corners[i]] != 'O') {
            board[corners[i]] = aiChar; return;
        }
    }

    int sides[4] = {1,3,5,7};
    for (int i = 0; i < 4; i++) {
        if (board[sides[i]] != 'X' && board[sides[i]] != 'O') {
            board[sides[i]] = aiChar; return;
        }
    }

    for (int i = 0; i < 9; i++) {
        if (board[i] != 'X' && board[i] != 'O') {
            board[i] = aiChar; return;
        }
    }
}

/* ---- GAME MODES ---- */

void play_pvp() {
    reset_board();
    char turn = 'X';
    while (1) {
        print_board();
        player_move(turn);
        char w = check_winner();
        if (w == 'X') { print_board(); printf("Player X wins!\n"); scorePlayerX++; break; }
        if (w == 'O') { print_board(); printf("Player O wins!\n"); scorePlayerO++; break; }
        if (w == 'D') { print_board(); printf("It's a draw!\n"); scoreDraw++; break; }
        turn = (turn == 'X') ? 'O' : 'X';
    }

    printf("\n--- Scoreboard ---\n");
    printf("Player X Wins: %d\n", scorePlayerX);
    printf("Player O Wins: %d\n", scorePlayerO);
    printf("Draws: %d\n", scoreDraw);
    printf("------------------\n");
}

void play_pvai() {
    reset_board();
    printf("You are X. AI is O.\n");
    char turn = 'X';
    while (1) {
        print_board();
        if (turn == 'X') {
            player_move('X');
        } else {
            printf("AI (O) is thinking...\n");
            ai_move('O', 'X');
        }
        char w = check_winner();
        if (w == 'X') { print_board(); printf("You win! 🎉\n"); scoreHuman++; break; }
        if (w == 'O') { print_board(); printf("AI wins! 🤖\n"); scoreAI++; break; }
        if (w == 'D') { print_board(); printf("It's a draw!\n"); scoreDrawAI++; break; }
        turn = (turn == 'X') ? 'O' : 'X';
    }

    printf("\n--- Scoreboard ---\n");
    printf("Your Wins: %d\n", scoreHuman);
    printf("AI Wins: %d\n", scoreAI);
    printf("Draws: %d\n", scoreDrawAI);
    printf("------------------\n");
}

/* ---- MAIN MENU ---- */

int main() {
    int choice;
    while (1) {
        printf("\n=== TIC TAC TOE ===\n");
        printf("1) Player vs Player\n");
        printf("2) Player vs AI (easy)\n");
        printf("3) Exit\n");
        printf("Choose option (1-3): ");
        if (scanf("%d", &choice) != 1) {
            int ch; while ((ch = getchar()) != '\n' && ch != EOF) {}
            printf("Invalid input. Try again.\n");
            continue;
        }

        if (choice == 1)
            play_pvp();
        else if (choice == 2)
            play_pvai();
        else if (choice == 3) {
            printf("Final Scores Before Exit:\n");
            printf("PvP - X: %d | O: %d | Draws: %d\n", scorePlayerX, scorePlayerO, scoreDraw);
            printf("PvAI - You: %d | AI: %d | Draws: %d\n", scoreHuman, scoreAI, scoreDrawAI);
            printf("Game over!\n");
            break;
        }
        else
            printf("Enter 1, 2, or 3 only.\n");
    }
    return 0;
}
