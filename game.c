#include <stdio.h>
#include "game.h"
#include "event.h"

static void clearInputBuffer() {
    int ch;
    while ((ch = getchar()) != '\n' && ch != EOF);
}

static int playQuestion(Question q, int *score) {
    int choice;

    printf("\n====================================\n");
    printf("%s\n", q.title);
    printf("====================================\n");

    printf("\n[코드]\n%s\n", q.code);

    printf("\n[선택지]\n");

    for (int i = 0; i < 4; i++) {
        printf("%d. %s\n", i + 1, q.choices[i]);
    }

    printf("\n정답 입력 (0: 게임 그만하기) : ");

    if (scanf("%d", &choice) != 1) {
        printf("\n잘못된 입력입니다.\n");
        clearInputBuffer();
        choice = -1;
    }
    else {
        clearInputBuffer();
    }
    if (choice == 0) {
        return 0;
    }
    if (choice == q.answer) {
        printf("\n정답입니다!\n");
        *score += 10;

        showEvent(q.event);
    }
    else {
        printf("\n아쉽지만 오답입니다.\n");
    }

    printf("\n[정답 및 코드 해석]\n");
    printf("정답: %d번\n", q.answer);
    printf("%s\n", q.explanation);

    printf("\n계속하려면 Enter를 누르세요.");
    getchar();
    return 1;
}

void playGame() {
    int score = 0;
    int order[MAX_QUESTIONS];

    Question questions[MAX_QUESTIONS] = {
        {
            "Q1. 다음 코드의 출력 결과는?",
            "int a = 12;\n"
            "int b = 25;\n"
            "printf(\"%d%d\", a, b);",

            {"37", "1225", "12 25", "25 12"},
            2,

            "두 숫자가 각각 출력되지만 사이에 공백이 없으므로 1225가 출력됩니다.",
            1
        },

        {
            "Q2. 다음 코드의 출력 결과는?",
            "printf(\"HAPPY \");\n"
            "printf(\"BIRTHDAY!\");",

            {"HAPPY", "BIRTHDAY!", "HAPPY BIRTHDAY!", "HAPPYBIRTHDAY"},
            3,

            "첫 번째 printf가 HAPPY 뒤에 공백을 출력하고, 두 번째 printf가 BIRTHDAY!를 이어서 출력합니다.",
            2
        },

        {
            "Q3. 다음 코드의 출력 결과는?",
            "for(int i = 0; i < 3; i++) {\n"
            "    printf(\"CAT \");\n"
            "}",

            {"CAT", "CAT CAT", "CAT CAT CAT", "CAT CAT CAT CAT"},
            3,

            "반복문은 i가 0, 1, 2일 때 총 3번 실행됩니다. 따라서 CAT이 세 번 출력됩니다.",
            3
        },

        {
            "Q4. <미로의 출구를 찾아라!> 다음 코드의 출력 결과는?",
            "int direction = 2;\n"
            "\n"
            "if(direction == 1) {\n"
            "    printf(\"LEFT\");\n"
            "}\n"
            "else if(direction == 2) {\n"
            "    printf(\"RIGHT\");\n"
            "}\n"
            "else {\n"
            "    printf(\"UP\");\n"
            "}",

            {"LEFT", "RIGHT", "UP", "STOP"},
            2,

            "direction의 값은 2입니다. 첫 번째 조건은 거짓이고, 두 번째 조건인 direction == 2가 참이므로 RIGHT가 출력됩니다.",
            4
        },

        {
            "Q5. <폭탄의 암호를 찾아라!> 다음 코드의 출력 결과는?",
            "int code[4] = {4, 7, 9, 12};\n"
            "\n"
            "for(int i = 0; i < 4; i++) {\n"
            "    if(code[i] > 8 && code[i] % 2 == 0) {\n"
            "        printf(\"%d\", code[i]);\n"
            "    }\n"
            "}",

            {"4", "7", "9", "12"},
            4,

            "배열의 숫자를 하나씩 확인합니다. 8보다 크면서 짝수인 숫자는 12뿐이므로 12가 출력됩니다.",
            5
        },

        {
            "Q6. <사라진 별자리를 복원하라! 다음 코드의 출력 결과는?> ",
            "for(int i = 1; i <= 3; i++) {\n"
            "    for(int j = 1; j <= i; j++) {\n"
            "        printf(\"*\");\n"
            "    }\n"
            "    printf(\"\\n\");\n"
            "}",

            {
                "별 3개가 한 줄로 출력된다.",
                "별이 1개, 2개, 3개 순서로 출력된다.",
                "별이 3줄에 각각 3개씩 출력된다.",
                "별이 1개만 출력된다."
            },
            2,

            "바깥쪽 반복문은 총 3번 실행됩니다. 안쪽 반복문은 i의 값만큼 실행되므로 첫 번째 줄에는 별 1개, 두 번째 줄에는 별 2개, 세 번째 줄에는 별 3개가 출력됩니다.",
            6
        }

    };

    printf("\n===== CODE PIXEL 시작! =====\n");

    int completed = 0;

for (int i = 0; i < MAX_QUESTIONS; i++) {
    printf("\n[%d / %d 문제]\n", i + 1, MAX_QUESTIONS);

    int result = playQuestion(questions[i], &score);

    if (result == 0) {
        printf("\n게임을 종료합니다.\n");
        break;
    }

    completed++;
}

printf("\n====================================\n");
printf("           GAME OVER\n");
printf("====================================\n");

printf("푼 문제 수: %d / %d\n", completed, MAX_QUESTIONS);
printf("최종 점수: %d점 / %d점\n", score, completed * 10);

printf("\n수고하셨습니다!\n");
}