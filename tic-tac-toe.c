#include <stdio.h>

char board[3][3] = { {'1', '2', '3'}, {'4', '5', '6'}, {'7', '8', '9'} };

void displayBoard() {
    printf("\n\n\tTic Tac Toe\n\n");
    printf("Player 1 (X)  -  Player 2 (O)\n\n");
    printf("     |     |     \n");
    printf("  %c  |  %c  |  %c \n", board[0][0], board[0][1], board[0][2]);
    printf("_____|_____|_____\n");
    printf("     |     |     \n");
    printf("  %c  |  %c  |  %c \n", board[1][0], board[1][1], board[1][2]);
    printf("_____|_____|_____\n");
    printf("     |     |     \n");
    printf("  %c  |  %c  |  %c \n", board[2][0], board[2][1], board[2][2]);
    printf("     |     |     \n\n");
}

int checkWin() {
    if (board[0][0] == board[0][1] && board[0][1] == board[0][2]) return 1;
    if (board[1][0] == board[1][1] && board[1][1] == board[1][2]) return 1;
    if (board[2][0] == board[2][1] && board[2][1] == board[2][2]) return 1;
    if (board[0][0] == board[1][0] && board[1][0] == board[2][0]) return 1;
    if (board[0][1] == board[1][1] && board[1][1] == board[2][1]) return 1;
    if (board[0][2] == board[1][2] && board[1][2] == board[2][2]) return 1;
    if (board[0][0] == board[1][1] && board[1][1] == board[2][2]) return 1;
    if (board[0][2] == board[1][1] && board[1][1] == board[2][0]) return 1;

    if (board[0][0] != '1' && board[0][1] != '2' && board[0][2] != '3' &&
        board[1][0] != '4' && board[1][1] != '5' && board[1][2] != '6' &&
        board[2][0] != '7' && board[2][1] != '8' && board[2][2] != '9') {
        return 0;
    }
    
    return -1;
}

int main() {
    int player = 1;
    int status = -1;
    int choice;
    char mark;

    do {
        displayBoard();
        
        player = (player % 2) ? 1 : 2;
        printf("Player %d, enter a number: ", player);
        
        if (scanf("%d", &choice) != 1) {
            while (getchar() != '\n'); 
            printf("Invalid input. Please enter a number.\n");
            continue; 
        }
        
        mark = (player == 1) ? 'X' : 'O';

        int row = (choice - 1) / 3;
        int col = (choice - 1) % 3;

        if (choice >= 1 && choice <= 9 && board[row][col] == choice + '0') {
            board[row][col] = mark;
            status = checkWin();
            player++;
        } else {
            printf("Invalid move. Try again.\n");
        }
    } while (status == -1);

    displayBoard();

    if (status == 1) {
        printf("==> Player %d wins!\n", --player);
    } else {
        printf("==> Game draw\n");
    }

    return 0;
}
