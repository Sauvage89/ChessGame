#ifndef RENDER_HPP
#define RENDER_HPP

#include <graphics.h>
#include <chessboard.hpp>

struct t_ctx;

class Render
{
private:
	t_ctx	*ctx;

public:
	Render();

	void	renderChessboard(t_square *chessboard);
	void	renderSquare(t_square *square);
	void	renderMovPossible(t_square *piece);
	void	renderMov(t_square *chessboard, int from, int to);
	char	encodeSquare(t_square *square);
};

#endif // RENDER_HPP