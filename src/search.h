#include <stddef.h>
#include <time.h>
#include "evaluate.h"
#include "movegen.h"
#pragma once

/*
 * This is the brains of the engine that uses an Alpha-Beta pruning algorithm to find the best move sequence.
 */

typedef struct{
	int ply;
	MoveList move_list;
	Move current_move;
	int killers[2];
}SearchPly;

typedef struct{
	uint64_t nodes_visited;
	int max_depth_reached;
	clock_t start_time;
	int time_limit_ms;
	int stop_search;
}SearchStats;

//Main search function that returns the best Move found
Move search_get_best_move(Board *pos, int max_depth, SearchStats *stats);

//Recursive function that searches different moves and applies a pruning algorithm
int search_alphabeta(Board *pos, SearchStats *stats, SearchPly *stack, int alpha, int beta, int depth_left);

//A blunder safe guard that generates and evaluates captures when depth_left hits 0
int search_quiescence(Board *pos, SearchStats *stats, int alpha, int beta);

