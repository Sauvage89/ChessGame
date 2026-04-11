#ifndef CHESSBOARD_HPP
#define CHESSBOARD_HPP

#include <chessboardPiece.hpp>

typedef struct s_square {
	Piece   *piece;
	int	index;
	bool	square_movable;
}	t_square;

class Chessboard
{
private:
	t_square	chessboard[64];

public:
	Chessboard();

	t_square	*getChessboard();
	t_square	&getSquare(int index);
	t_square	&getSquare(int x, int y);
	void		movPiece(int from, int to);
	void		initBoard();
	void		reset();
};

#endif // CHESSBOARD_HPP