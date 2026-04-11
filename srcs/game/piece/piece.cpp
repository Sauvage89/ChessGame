#include "chessboardPiece.hpp"

Piece::Piece(int type, bool color) : type(type), color(color)
{
}

Piece::~Piece()
{
}

int	Piece::getType() const
{
	return (type);
}

bool	Piece::getColor() const
{
	return (color);
}