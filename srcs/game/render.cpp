char	Render::encodeSquare(t_square *square)
{
	if (!square.piece)
		return 0;

	int type = square.piece->getType();
	int color = square.piece->isWhite() ? -1 : 1;

	char result = type * 2;

	if (square.square_movable)
		result += 1;

	return result * color;
}