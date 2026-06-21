#include <stddef.h>

#pragma once
/*
 *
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

void movegen_sort_moves(const Board *pos, MoveList *list);

