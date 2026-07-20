#include <stddef.h>
#include <stdint.h>

#pragma once
/*
 *This is board struct that represents all the pieces, pawns and empty squares.
 *It also contains whose turn it is, castling rights.
 *There are also functions for setting and clearing the board.
 * For the colors I used a boolean with the logic WHITE = 0, BLACK = 1;
*/

typedef struct{
	int from_sqr;
	int to_sqr;
	int promotion;
} Move_t;

typedef struct{
    int side_to_move;
    int B_pieces[16];
    int W_pieces[16];
    int squares[64];
} Board_t;

//Initialisation & Lifecycle
void board_clear(Board_t *board);
void board_setup(Board_t *board, const char *fen_string);

//Helper
void reverse_board(Board_t *board);

//Board manipulation
void board_make_move(Board_t *board, Move_t move);
void board_copy(Board_t *dest, Board_t *src);

