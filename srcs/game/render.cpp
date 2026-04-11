#include <render.hpp>

Render::Render(t_ctx *ctx) : ctx(ctx)
{

}

void	Render::renderChessboard(t_square *chessboard)
{
	for (int i = 0; i < 64; i++)
	{
		char encoded = encodeSquare(&chessboard[i]);
		put_chessboard_i(ctx, encoded, i);
	}
}

void	Render::renderSquare(t_square *square)
{
	char encoded = encodeSquare(square);
	put_chessboard_i(ctx, encoded, square->index);
}

void	Render::renderMovPossible(t_square *chessboard)
{
	for (int i = 0; i < 64; i++)
		if (chessboard[i].square_movable)
		{
			char encoded = encodeSquare(&chessboard[i]);
			put_chessboard_i(ctx, encoded, i);
		}
}

void	Render::renderMov(t_square *chessboard, int from, int to)
{
	// reset ancienne case
	char from_encoded = encodeSquare(&chessboard[from]);
	put_chessboard_i(ctx, from_encoded, from);

	// update case destination
	char to_encoded = encodeSquare(&chessboard[to]);
	put_chessboard_i(ctx, to_encoded, to);
}

char	Render::encodeSquare(t_square *square)
{
	if (!square->piece)
		return 0;

	int type = square->piece->getType();
	int color = square->piece->getColor() ? -1 : 1;

	char result = type * 2;

	if (square->square_movable)
		result += 1;

	return result * color;
}