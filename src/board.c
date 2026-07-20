#include <ctype.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "board.h"

void board_clear(Board_t *board){
	free(board);
}

void board_setup(Board_t *board, const char *fen_string){
	board = malloc(sizeof(Board_t));
	if (board == NULL){
		printf("Failed to create board!\n");
		exit(1);
	}
	int index = 0;
	int position = 0;
	char square = fen_string[position];
	
	int B_index = 0;
	int W_index = 0;
	
	while(square != ' '){
		if (isdigit(square)){
			int spaces = square - '0';
			int i;
			for(i=0; i<spaces; i++){
				board->squares[index] = 0;
				index++;
			}
		}
		else{
			if (square != '/'){
				switch(square){
					case 'p':
						board->squares[index] = -1;
						index++;
						board->B_pieces[B_index] = -1;
						B_index++;
						break;
					case 'n':
						board->squares[index] = -2;
						index++;
						board->B_pieces[B_index] = -2;
						B_index++;
						break;
					case 'b':
						board->squares[index] = -3;
						index++;
						board->B_pieces[B_index] = -3;
						B_index++;
						break;
					case 'r':
						board->squares[index] = -4;
						index++;
						board->B_pieces[B_index] = -4;
						B_index++;
						break;
					case 'q':
						board->squares[index] = -5;
						index++;
						board->B_pieces[B_index] = -5;
						B_index++;
						break;
					case 'k':
						board->squares[index] = -6;
						index++;
						board->B_pieces[B_index] = -6;
						B_index++;
						break;
					case 'P':
						board->squares[index] = 1;
						index++;
						board->W_pieces[W_index] = 1;
						W_index++;
						break;
					case 'N':
						board->squares[index] = 2;
						index++;
						board->W_pieces[W_index] = 2;
						W_index++;
						break;
					case 'B':
						board->squares[index] = 3;
						index++;
						board->W_pieces[W_index] = 3;
						W_index++;
						break;
					case 'R':
						board->squares[index] = 4;
						index++;
						board->W_pieces[W_index] = 4;
						W_index++;
						break;
					case 'Q':
						board->squares[index] = 5;
						index++;
						board->W_pieces[W_index] = 5;
						W_index++;
						break;
					case 'K':
						board->squares[index] = 6;
						index++;
						board->W_pieces[W_index] = 6;
						W_index++;
						break;
					default:
						break;
				}	
			}
		}
		position++;
		square = fen_string[position];
	}
	reverse_board(board);
	
	if(square =='w'){
		board->side_to_move = 0;
	}
	if(square =='b'){
		board->side_to_move = 1;
	}
}

void reverse_board(Board_t *board){
	int size = (sizeof(board->squares) / sizeof(board->squares[0]));
	int length = size/2;
	int i;
	for(i=0; i<length; i++){
		int left = board->squares[i];
		board->squares[i] = board->squares[(size-1)-i];
		board->squares[(size-1)-i] = left;
	}
}

void board_make_move(Board_t *board, Move_t move){
	board->squares[move.to_sqr] = board->squares[move.from_sqr];
}

void board_copy(Board_t *dest, Board_t *src){
	memcpy(dest, src, sizeof(Board_t));
}


