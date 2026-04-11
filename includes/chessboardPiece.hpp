#ifndef CHESSBOARDPIECE_HPP
#define CHESSBOARDPIECE_HPP

class Piece
{
protected:
	int	type;     // type de pièce (pawn, rook, etc.)
	bool	color;   // couleur

public:
	Piece(int type, bool white);
	virtual ~Piece();

	int	getType() const;
	bool	getColor() const;
};

#endif // CHESSBOARDPIECE_HPP