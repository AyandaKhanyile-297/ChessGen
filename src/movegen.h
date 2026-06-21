#include <stddef.h>
#include "board.h"

#pragma once
/*
 * The Move generator manages the generation of all moves
 * It also contains functions to detech attacked squares and ordering moves from 
 * the highest priority (e.g; capturing a queen with a pawn) to make searches faster.
*/

typedef struct{
	Move moves[256];
	int count;
} MoveList;

//Generates all physically possible and legal moves for the active side
void movegen_possible(const Board *pos, MoveList *list);
void movegen_legal(Board *pos, MoveList *list);

//Check if a specific square is attacked by any piece of the opposing color
int movegen_is_square_attacked(const Board *pos, int square, int attacker_col);
//Orders the moves before the engine searches them 
void movegen_sort_moves(const Board *pos, MoveList *list);

