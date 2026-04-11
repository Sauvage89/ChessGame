// Régle d'un échéquier est de sa structure

#include "chessboard.hpp"
#include "foo.hpp"


Chessboard::Chessboard()
{
	initBoard();
}

void		Chessboard::initBoard()
{
	for (int i = 0; i < 64; i++)
	{
		chessboard[i].piece = new Foo(true);
		chessboard[i].index = i;
		chessboard[i].square_movable = false;
	}
}

t_square	*Chessboard::getChessboard()
{
	return (chessboard);
}

t_square	&Chessboard::getSquare(int index)
{
	return chessboard[index];
}

t_square	&Chessboard::getSquare(int x, int y)
{
	return chessboard[y * 8 + x];
}

void		Chessboard::movPiece(int from, int to)
{
	if (from < 0 || from >= 64 || to < 0 || to >= 64)
		return;

	if (!chessboard[from].piece)
		return;

	chessboard[to].piece = chessboard[from].piece;
	chessboard[from].piece = nullptr;
}