#include <stdio.h>
#include "event.h"

void christmasEvent() {
    printf("\n");
    printf("====================================\n");
    printf("       MERRY CHRISTMAS!\n");
    printf("====================================\n");
    printf("           *\n");
    printf("          ***\n");
    printf("         *****\n");
    printf("        *******\n");
    printf("       *********\n");
    printf("           ||\n");
    printf("           ||\n\n");
    printf("       즐거운 크리스마스!\n");
}

void birthdayEvent() {
    printf("\n");
    printf("====================================\n");
    printf("      HAPPY BIRTHDAY!\n");
    printf("====================================\n");
    printf("           i i i\n");
    printf("          | | | |\n");
    printf("        ___________\n");
    printf("       |           |\n");
    printf("       |   CAKE!   |\n");
    printf("       |___________|\n\n");
    printf("     오늘의 주인공은 당신!\n");
}

void catEvent() {
    int i;

    printf("\n");
    printf("====================================\n");
    printf("       SYSTEM ALERT!\n");
    printf("    고양이 침입이 감지되었습니다!\n");
    printf("====================================\n");

    for (i = 0; i < 5; i++) {
        printf(" /\\_/\\\\   ");
    }
    printf("\n");

    for (i = 0; i < 5; i++) {
        printf("( o.o )  ");
    }
    printf("\n");

    for (i = 0; i < 5; i++) {
        printf(" > ^ <   ");
    }

    printf("\n\n");
    printf("  고양이에게 점령당했습니다!ㅋㅋ\n");
}

void mazeEvent() {
    printf("\n");
    printf("====================================\n");
    printf("          MAZE ESCAPE!\n");
    printf("====================================\n");

    printf("       ###########\n");
    printf("       #         #\n");
    printf("       #   YOU   #\n");
    printf("       #    ->   #\n");
    printf("       #         #\n");
    printf("       ######  EXIT\n");

    printf("\n미로의 출구를 찾았습니다!\n");
    printf("ESCAPE SUCCESS!\n");
}

void bombEvent() {
    printf("\n");
    printf("====================================\n");
    printf("          BOMB DEFUSED!\n");
    printf("====================================\n");

    printf("       .------------.\n");
    printf("       |  PASSWORD  |\n");
    printf("       |   0012     |\n");
    printf("       '------------'\n");

    printf("\n암호가 일치합니다!\n");
    printf("폭탄 해체 성공!\n");
}

void starEvent() {
    printf("\n");
    printf("====================================\n");
    printf("       CONSTELLATION COMPLETE!\n");
    printf("====================================\n");

    printf("             *\n");
    printf("            / \\\n");
    printf("           *---*\n");
    printf("          /     \\\n");
    printf("         *-------*\n");

    printf("\n사라졌던 별자리가 복원되었습니다!\n");
    printf("THE STARS ARE BACK!\n");
}

void showEvent(int event) {
    if (event == 1) {
        christmasEvent();
    }
    else if (event == 2) {
        birthdayEvent();
    }
    else if (event == 3) {
        catEvent();
    }
    else if (event == 4) {
        mazeEvent();
    }
    else if (event == 5) {
        bombEvent();
    }
    else if (event == 6) {
        starEvent();
    }
}
