#ifndef FOO_HPP
#define FOO_HPP

#include "chessboardPiece.hpp"

typedef struct s_square t_square;

class Foo : public Piece
{
public:
	Foo(bool color);
	virtual ~Foo();

	void generateMoves(t_square *board, int pos);
};

#endif // FOO_HPP