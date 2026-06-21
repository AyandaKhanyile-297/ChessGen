#include <stddef.h>
#include <stdint.h>

#pragma once
/*
 *This is board struct that represents all the pieces, pawns and empty squares.
 *It also contains whose turn it is, castling rights.
 *There are also functions for setting and clearing the board
*/

typedef enum {
    EMPTY = 0,
    W_PAWN = 1, W_KNIGHT = 2, W_BISHOP = 3, W_ROOK = 4, W_QUEEN = 5, W_KING = 6,
    B_PAWN =-1, B_KNIGHT =-2, B_BISHOP =-3, B_ROOK =-4, B_QUEEN =-5, B_KING =-6,
} Pieces_t;

typedef enum {
    WHITE = 0,
    BLACK = 1,
} Color_t;

typedef struct{
	int from_sqr;
	int to_sqr;
	int promotion;
} Move;

typedef struct{
    Color_t side_to_move;
    char squares[64];
} Board;

//Initialisation & Lifecycle
void board_clear(Board *pos);
void board_setup(Board *pos, const char *fen_string);

//Board manipulation
void board_make_move(Board *pos, Move move);
void board_copy(Board *dest, Board *src);

