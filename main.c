#include <stdio.h>
#include "game.h"

void clearInputBuffer() {
    int ch;
    while ((ch = getchar()) != '\n' && ch != EOF);
}

int main() {
    int menu;

    while (1) {
        printf("\n");
        printf("====================================\n");
        printf("             CODE PIXEL\n");
        printf("       코드를 읽고, 그림을 추리하라!\n");
        printf("====================================\n");
        printf("1. 게임 시작\n");
        printf("2. 게임 종료\n");
        printf("메뉴 선택: ");

        if (scanf("%d", &menu) != 1) {
            printf("숫자를 입력해주세요.\n");
            clearInputBuffer();
            continue;
        }

        clearInputBuffer();

        if (menu == 1) {
            playGame();
        }
        else if (menu == 2) {
            printf("\n게임을 종료합니다. 감사합니다!\n");
            break;
        }
        else {
            printf("\n잘못된 선택입니다.\n");
        }
    }

    return 0;
}

//cd "/Users/seonha/Desktop/c프그_개인프젝(codepixel)"
// 첫 입력하고
//gcc -std=c11 main.c game.c event.c -o main && ./main
// 터미널실행할때 써주기