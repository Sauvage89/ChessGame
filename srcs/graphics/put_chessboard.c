/* ------------------------------------------------------------------------- */
/*                                                                           */
/*       put_chessboard.c                                                    */
/*                                                                           */
/*   ,d88~~\      e      888   | Y88b      /      e       e88~~\  888~~      */
/*   8888        d8b     888   |  Y88b    /      d8b     d888     888___     */
/*   `Y88b      /Y88b    888   |   Y88b  /      /Y88b    8888 __  888        */
/*    `Y88b,   /  Y88b   888   |    Y888/      /  Y88b   8888   | 888        */
/*      8888  /____Y88b  Y88   |     Y8/      /____Y88b  Y888   | 888        */
/*   \__88P' /      Y88b  "8__/       Y      /      Y88b  "88__/  888___     */
/*                                                                           */
/*       Updated: 10/04/2026 18:31:18                                        */
/*       Created: 09/03/2026 12:18:39                                        */
/*       Created by: sauvage                                                 */
/* ------------------------------------------------------------------------- */
#include <graphics.h>

void	put_square_chessboard(t_ctx *ctx, int i)
{
	int	height;
	int	width;
	int	color;
	int	j;

	height = (i / 8) * 100;
	width = (i % 8) * 100;
	if ((i / 8 + i % 8) % 2)
		color = COLOR_SQUARE_BLACK;
	else
		color = COLOR_SQUARE_WHITE;
	i = 0;
	while (i < 100)
	{
		j = 0;
		while (j < 100)
		{
			put_pixel(ctx, width + j, height + i, color);
			j++;
		}
		i++;
	}
}

void	put_bitmap_is_mov(t_ctx *ctx, unsigned char *pieces, int i, int color)
{
	int	mask;
	int	x_offset;
	int	y_offset;
	int	x;
	int	y;

	y = -1;
	x_offset = (i % 8) * 100;
	y_offset = (i / 8) * 100;
	while (++y < 100)
	{
		x = -1;
		while (++x < 100)
		{
			mask = (pieces[(y * 100 + x) / 8] >> (7 - ((y * 100 + x) % 8))) & 1;
			if (mask)
				put_pixel(ctx, x + x_offset, y + y_offset, color);
		}
	}
}

void	put_chessboard_i(t_ctx *ctx, char ctx_chessboard, char i)
{
	int		color_piece;
	unsigned char	*ADDR_BITMAP_PIECE;
	unsigned char	*ADDR_BITMAP_IS_MOV;

	if (ctx_chessboard < 0)
	{
		ctx_chessboard *= -1;
		color_piece = COLOR_PIECES_WHITE;
	}
	else
		color_piece = COLOR_PIECES_BLACK;
	if (ctx_chessboard % 2)
		ADDR_BITMAP_IS_MOV = BITMAP_IS_MOV;
	else
		ADDR_BITMAP_IS_MOV = BITMAP_EMPTY;
	ctx_chessboard /= 2;
	ADDR_BITMAP_PIECE = BITMAP_PIECES[(unsigned char)ctx_chessboard];
	put_square_chessboard(ctx, i);
	put_bitmap_pieces(ctx, ADDR_BITMAP_PIECE, i, color_piece);
	put_bitmap_is_mov(ctx, ADDR_BITMAP_IS_MOV, i, 0x0000FF);
}

void	put_chessboard_move_piece(t_ctx *ctx, char ctx1_chessboard, char i1, char ctx2_chessboard, char i2)
{
	put_chessboard_i(ctx, ctx1_chessboard, i1);
	put_chessboard_i(ctx, ctx2_chessboard, i2);
}


void	init_chessboard_piece(t_ctx *ctx)
{
	int	i;

	i = -1;
	put_chessboard_i(ctx, 2, ++i);
	put_chessboard_i(ctx, 4, ++i);
	put_chessboard_i(ctx, 6, ++i);
	put_chessboard_i(ctx, 8, ++i);
	put_chessboard_i(ctx, 10, ++i);
	put_chessboard_i(ctx, 6, ++i);
	put_chessboard_i(ctx, 4, ++i);
	put_chessboard_i(ctx, 2, ++i);
	while (i < 7 + 8)
		put_chessboard_i(ctx, 12, ++i);
	while (i < 47)
		put_chessboard_i(ctx, 0, ++i);
	while (i < 47 + 8)
		put_chessboard_i(ctx, -12, ++i);
	put_chessboard_i(ctx, -2, ++i);
	put_chessboard_i(ctx, -4, ++i);
	put_chessboard_i(ctx, -6, ++i);
	put_chessboard_i(ctx, -8, ++i);
	put_chessboard_i(ctx, -10, ++i);
	put_chessboard_i(ctx, -6, ++i);
	put_chessboard_i(ctx, -4, ++i);
	put_chessboard_i(ctx, -2, ++i);
}

void	put_bitmap_pieces(t_ctx *ctx, unsigned char *pieces, int i, int color)
{
	int	mask;
	int	x_offset;
	int	y_offset;
	int	x;
	int	y;

	y = -1;
	x_offset = (i % 8) * 100;
	y_offset = (i / 8) * 100;
	while (++y < 100)
	{
		x = -1;
		while (++x < 100)
		{
			mask = (pieces[(y * 100 + x) / 8] >> (7 - ((y * 100 + x) % 8))) & 1;
			if (mask)
				put_pixel(ctx, x + x_offset, y + y_offset, color);
		}
	}
}