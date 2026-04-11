/* ------------------------------------------------------------------------- */
/*                                                                           */
/*       bitmap_queen.c                                                      */
/*                                                                           */
/*   ,d88~~\      e      888   | Y88b      /      e       e88~~\  888~~      */
/*   8888        d8b     888   |  Y88b    /      d8b     d888     888___     */
/*   `Y88b      /Y88b    888   |   Y88b  /      /Y88b    8888 __  888        */
/*    `Y88b,   /  Y88b   888   |    Y888/      /  Y88b   8888   | 888        */
/*      8888  /____Y88b  Y88   |     Y8/      /____Y88b  Y888   | 888        */
/*   \__88P' /      Y88b  "8__/       Y      /      Y88b  "88__/  888___     */
/*                                                                           */
/*       Updated: 10/04/2026 18:29:45                                        */
/*       Created: 09/03/2026 16:17:46                                        */
/*       Created by: sauvage                                                 */
/* ------------------------------------------------------------------------- */
#include <graphicsPieces.h>

unsigned char	BITMAP_QUEEN[PIECE_BITS] = {0};

void	init_circle_queen(int cx, int cy, int r, float scale_x)
{
	int		x;
	int		y;
	int		bit_index;
	int		r2;

	y = -1;
	r2 = r * r;
	while (++y < PIECE_SIZE)
	{
		x = -1;
		while (++x < PIECE_SIZE)
		{
			float dx = (x - cx) * scale_x;
			float dy = (y - cy);

			if (dx * dx + dy * dy <= r2)
			{
				bit_index = y * PIECE_SIZE + x;
				BITMAP_QUEEN[bit_index / 8] |= (1 << (7 - (bit_index % 8)));
			}
		}
	}
}

void	init_pave_queen(int basex, int basey, int r, int height, int dx)
{
	int	x;
	int	y;
	int	bit_index;

	y = basey - 1;
	while (++y < basey + height)
	{
		x = basex - 1;
		while (++x < basex + r)
		{
			bit_index = y * PIECE_SIZE + x;
			BITMAP_QUEEN[bit_index / 8] |= (1 << (7 - (bit_index % 8)));
		}
		if (y % 4 == 0)
			basex += dx;
	}
}

void	init_rectangle_queen(int basex, int basey, int width, int height)
{
	int	x;
	int	y;
	int	bit_index;

	y = basey - 1;
	while (++y < basey + height)
	{
		x = basex - 1;
		while (++x < basex + width)
		{
			bit_index = y * PIECE_SIZE + x;
			BITMAP_QUEEN[bit_index / 8] |= (1 << (7 - (bit_index % 8)));
		}
	}
}

void	init_bitmap_queen(void)
{
	init_circle_queen(15, 35, 9, 1);
	init_circle_queen(35, 15, 9, 1);
	init_circle_queen(65, 15, 9, 1);
	init_circle_queen(85, 35, 9, 1);
	init_pave_queen(9, 34, 15, 30, 4);
	init_pave_queen(78, 34, 15, 30, -4);
	init_pave_queen(30, 15, 10, 40, 1);
	init_pave_queen(60, 15, 10, 40, -1);
	init_circle_queen(48, 55, 20, 1);
	init_rectangle_queen(30, 60, 40, 15);
	init_rectangle_queen(20, 75, 60, 15);
}