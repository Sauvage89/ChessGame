/* ------------------------------------------------------------------------- */
/*                                                                           */
/*       bitmap_horse.c                                                      */
/*                                                                           */
/*   ,d88~~\      e      888   | Y88b      /      e       e88~~\  888~~      */
/*   8888        d8b     888   |  Y88b    /      d8b     d888     888___     */
/*   `Y88b      /Y88b    888   |   Y88b  /      /Y88b    8888 __  888        */
/*    `Y88b,   /  Y88b   888   |    Y888/      /  Y88b   8888   | 888        */
/*      8888  /____Y88b  Y88   |     Y8/      /____Y88b  Y888   | 888        */
/*   \__88P' /      Y88b  "8__/       Y      /      Y88b  "88__/  888___     */
/*                                                                           */
/*       Updated: 10/04/2026 18:10:39                                        */
/*       Created: 09/03/2026 16:18:28                                        */
/*       Created by: sauvage                                                 */
/* ------------------------------------------------------------------------- */
#include <graphicsPieces.h>

unsigned char	BITMAP_HORSE[PIECE_BITS] = {0};

void	init_head_horse(int basex, int basey)
{
	int	bit_index;
	int	taper;
	int	x;
	int	y;

	y = basey - 1;
	taper = 30;
	while (++y < basey + 18)
	{
		x = basex - 1;
		while (++x < basex + taper)
		{
			bit_index = y * PIECE_SIZE + x;
			BITMAP_HORSE[bit_index / 8] |= (1 << (7 - (bit_index % 8)));
		}
		basex -= 2;
	}
}

void	init_head2_horse(int cx, int cy, int r, float scale_x)
{
	int		x;
	int		y;
	int		bit_index;
	int		r2;

	cx += 5;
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
				BITMAP_HORSE[bit_index / 8] |= (1 << (7 - (bit_index % 8)));
			}
		}
	}
}

void	init_body_horse(int basex, int basey)
{
	int	bit_index;
	int	taper;
	int	x;
	int	y;

	y = basey - 1;
	taper = 30;
	while (++y < basey + 50)
	{
		x = basex - 1;
		while (++x < basex + taper)
		{
			bit_index = y * PIECE_SIZE + x;
			BITMAP_HORSE[bit_index / 8] |= (1 << (7 - (bit_index % 8)));
		}
	}
}
void	init_bitmap_horse(void)
{
	int	x;
	int	y;

	x = 35;
	y = 20;
	init_head_horse(x, y);
	init_head2_horse(x, y-1, 10, 1.75);
	init_head2_horse(x+9, y+9, 15, 1);
	init_body_horse(x, y+4);
}