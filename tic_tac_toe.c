#include <stdio.h>
#include "tic_tac_toe.h"

void draw(char b[3][3]) {
    printf("%c | %c | %c\n", b[0][0], b[0][1], b[0][2]);
    printf("---------\n");
    printf("%c | %c | %c\n", b[1][0], b[1][1], b[1][2]);
    printf("---------\n");
    printf("%c | %c | %c\n", b[2][0], b[2][1], b[2][2]);
}

int check(char b[3][3]) {
    for (int i = 0; i < 3; i++)
        if (b[i][0] == b[i][1] && b[i][1] == b[i][2]) return b[i][0];

    for (int i = 0; i < 3; i++)
        if (b[0][i] == b[1][i] && b[1][i] == b[2][i]) return b[0][i];

    if (b[0][0] == b[1][1] && b[1][1] == b[2][2]) return b[0][0];
    if (b[0][2] == b[1][1] && b[1][1] == b[2][0]) return b[0][2];

    return ' ';
}

void play_game() {
    char b[3][3] = {{'1','2','3'},{'4','5','6'},{'7','8','9'}};
    int turn = 0;
    int move;
    char player;

    while (1) {
        draw(b);
        player = turn % 2 == 0 ? 'X' : 'O';

        printf("Player %c move: ", player);
        scanf("%d", &move);

        int r = (move - 1) / 3;
        int c = (move - 1) % 3;

        b[r][c] = player;

        char winner = check(b);
        if (winner == 'X' || winner == 'O') {
            draw(b);
            printf("Winner: %c\n", winner);
            break;
        }

        turn++;
        if (turn == 9) {
            draw(b);
            printf("Draw!\n");
            break;
        }
    }
}

int main() {
    play_game();
    return 0;
}
