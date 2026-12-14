#ifndef GAME_H
#define GAME_H

#define MAX_QUESTIONS 6

typedef struct {
    char title[200];
    char code[500];
    char choices[4][100];
    int answer;
    char explanation[500];
    int event;
} Question;

void playGame();

#endif