/* ------------------------------------------------------------------------- */
/*                                                                           */
/*       bitmap_king.c                                                       */
/*                                                                           */
/*   ,d88~~\      e      888   | Y88b      /      e       e88~~\  888~~      */
/*   8888        d8b     888   |  Y88b    /      d8b     d888     888___     */
/*   `Y88b      /Y88b    888   |   Y88b  /      /Y88b    8888 __  888        */
/*    `Y88b,   /  Y88b   888   |    Y888/      /  Y88b   8888   | 888        */
/*      8888  /____Y88b  Y88   |     Y8/      /____Y88b  Y888   | 888        */
/*   \__88P' /      Y88b  "8__/       Y      /      Y88b  "88__/  888___     */
/*                                                                           */
/*       Updated: 10/04/2026 18:10:43                                        */
/*       Created: 09/03/2026 16:17:53                                        */
/*       Created by: sauvage                                                 */
/* ------------------------------------------------------------------------- */
#include <graphicsPieces.h>

unsigned char	BITMAP_KING[PIECE_BITS] = {0};

void	init_croix_king(int basex, int basey)
{
	int	x;
	int	y;
	int	bit_index;

	y = basey - 1;
	basex += 25;
	while (++y < basey + 10)
	{;
		x = basex - 1;
		while (++x < basex + 30)
		{
			bit_index = y * PIECE_SIZE + x;
			BITMAP_KING[bit_index / 8] |= (1 << (7 - (bit_index % 8)));
		}
	}
	basey -= 10;
	basex = 45;
	y = basey - 1;
	while (++y < basey + 35)
	{
		x = basex - 1;
		while (++x < basex + 10)
		{
			bit_index = y * PIECE_SIZE + x;
			BITMAP_KING[bit_index / 8] |= (1 << (7 - (bit_index % 8)));
		}
	}
}

void	init_rectangle_king(int basex, int basey, int width, int height)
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
			BITMAP_KING[bit_index / 8] |= (1 << (7 - (bit_index % 8)));
		}
	}
}

void	init_bitmap_king(void)
{
	init_croix_king(10, 20);
	init_rectangle_king(25, 40, 50, 10);
	init_rectangle_king(35, 50, 30, 30);
	init_rectangle_king(15, 80, 70, 10);
}