#include <stdio.h>
#include <stdlib.h>
#include <time.h>

#define SIZE 8
#define MINES 10

typedef struct {
    int mine;
    int adjacent;
    int revealed;
} Cell;

Cell board[SIZE][SIZE];

void initializeBoard() {
    for (int i = 0; i < SIZE; i++) {
        for (int j = 0; j < SIZE; j++) {
            board[i][j].mine = 0;
            board[i][j].adjacent = 0;
            board[i][j].revealed = 0;
        }
    }
}

void placeMines() {
    srand(time(NULL));
    int count = 0;
    while (count < MINES) {
        int x = rand() % SIZE;
        int y = rand() % SIZE;
        if (board[x][y].mine == 0) {
            board[x][y].mine = 1;
            count++;
        }
    }
}

void calculateAdjacent() {
    int dx[] = {-1, -1, -1, 0, 0, 1, 1, 1};
    int dy[] = {-1, 0, 1, -1, 1, -1, 0, 1};
    for (int i = 0; i < SIZE; i++) {
        for (int j = 0; j < SIZE; j++) {
            if (board[i][j].mine) continue;
            int count = 0;
            for (int k = 0; k < 8; k++) {
                int ni = i + dx[k], nj = j + dy[k];
                if (ni >= 0 && ni < SIZE && nj >= 0 && nj < SIZE && board[ni][nj].mine)
                    count++;
            }
            board[i][j].adjacent = count;
        }
    }
}

void displayBoard() {
    printf("   ");
    for (int i = 0; i < SIZE; i++) printf(" %d ", i);
    printf("\n");
    for (int i = 0; i < SIZE; i++) {
        printf(" %d ", i);
        for (int j = 0; j < SIZE; j++) {
            if (board[i][j].revealed) {
                if (board[i][j].mine)
                    printf(" * ");
                else
                    printf(" %d ", board[i][j].adjacent);
            } else {
                printf(" # ");
            }
        }
        printf("\n");
    }
}

void reveal(int x, int y) {
    if (x < 0 || x >= SIZE || y < 0 || y >= SIZE || board[x][y].revealed)
        return;
    board[x][y].revealed = 1;
    if (board[x][y].adjacent == 0 && !board[x][y].mine) {
        int dx[] = {-1, -1, -1, 0, 0, 1, 1, 1};
        int dy[] = {-1, 0, 1, -1, 1, -1, 0, 1};
        for (int i = 0; i < 8; i++)
            reveal(x + dx[i], y + dy[i]);
    }
}

int main() {
    initializeBoard();
    placeMines();
    calculateAdjacent();

    int x, y;
    while (1) {
        displayBoard();
        printf("Enter row and column to reveal: ");
        scanf("%d %d", &x, &y);
        if (x < 0 || x >= SIZE || y < 0 || y >= SIZE) {
            printf("Invalid input. Try again.\n");
            continue;
        }
        if (board[x][y].mine) {
            printf("Game Over! You hit a mine.\n");
            break;
        }
        reveal(x, y);
    }
    return 0;
}
