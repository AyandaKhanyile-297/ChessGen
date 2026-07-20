#include <stdio.h>
#include "board.h"

/*
Main execution file
Python sends in a position to be evaluated
Engine evaluates the position.
The main function returns a value of the current position back to python.
*/

int main(){
	printf("\t\t\t\tHello Chess World!\n");
	char *starting_pos = "rnbqkbnr/pppppppp/8/8/8/8/PPPPPPPP/RNBQKBNR w KQkq - 0 1";
    Board_t *board;
    board_setup(board, starting_pos);
    
    int length = sizeof(board->squares) / sizeof(board->squares[0]);
    //Length must be equal to 64
	printf("Total elements: %d\n", length);
    //Player to move is White
    int player = board->side_to_move;
	printf("Player turn: %s\n", (player==0)? "White":"Black");
    
    board_clear(board);
	return 0;
}
