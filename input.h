#ifndef INPUT_H_   /* Include guard */
#define INPUT_H_

/* declare cursor position */
extern int cursorPosX;
extern int cursorPosY;

/* Error stuff */

extern int turns;

/* The piece to be moved goes here */
extern char hand;

int InputBoard(char board[8][8], int keypress);  /* declare the function */

#endif // INPUT_H_

