/* ------------------------------------------------------------------------- */
/*                                                                           */
/*       bitmap_foo.c                                                        */
/*                                                                           */
/*   ,d88~~\      e      888   | Y88b      /      e       e88~~\  888~~      */
/*   8888        d8b     888   |  Y88b    /      d8b     d888     888___     */
/*   `Y88b      /Y88b    888   |   Y88b  /      /Y88b    8888 __  888        */
/*    `Y88b,   /  Y88b   888   |    Y888/      /  Y88b   8888   | 888        */
/*      8888  /____Y88b  Y88   |     Y8/      /____Y88b  Y888   | 888        */
/*   \__88P' /      Y88b  "8__/       Y      /      Y88b  "88__/  888___     */
/*                                                                           */
/*       Updated: 10/04/2026 18:10:37                                        */
/*       Created: 09/03/2026 16:17:37                                        */
/*       Created by: sauvage                                                 */
/* ------------------------------------------------------------------------- */
#include <graphicsPieces.h>

unsigned char	BITMAP_FOO[PIECE_BITS] = {0};

void	init_head_foo(int cx, int cy, int r)
{
	int	x;
	int	y;
	int	bit_index;

	y = -1;
	r *= r;
	while (++y < r)
	{
		x = -1;
		while (++x < PIECE_SIZE)
		{
			if ((x - cx)*(x - cx) + (y - cy)*(y - cy) <= r)
			{
				bit_index = y * PIECE_SIZE + x;
				BITMAP_FOO[bit_index / 8] |= (1 << (7 - (bit_index % 8)));
			}
		}
	}
}

int	init_body_foo(int cx, int cy)
{
	int	x;
	int	y;
	float	taper;
	int	bit_index;

	y = cy - 1;
	taper = 4;
	while (++y < cy + 36)
	{
		x = cx - taper - 1;
		while (++x < cx + taper)
		{
			bit_index = y * PIECE_SIZE + x;
			BITMAP_FOO[bit_index / 8] |= (1 << (7 - (bit_index % 8)));
		}
		if (y % 3 == 0 || y % 3 == 1)
			taper++;
	}
	while (y < cy + 70)
	{
		x = cx - taper - 1;
		while (++x < cx + taper)
		{
			bit_index = y * PIECE_SIZE + x;
			BITMAP_FOO[bit_index / 8] |= (1 << (7 - (bit_index % 8)));
		}
		taper--;
		y++;
	}
	return (78);
}

void	init_base_foo(int cy, int cx)
{
	int	bit_index;
	int	x;
	int	y;

	y = cy;
	while (y < cy + 15)
	{
		x = cx / 2;
		while (++x < cx * 2 - (cx / 2))
		{
			bit_index = y * PIECE_SIZE + x;
			BITMAP_FOO[bit_index / 8] |= (1 << (7 - (bit_index % 8)));

		}
		y++;
	}
}

void	init_bitmap_foo(void)
{
	int	cx;
	int	cy;
	int	r;

	cx = 50;
	cy = 20;
	r = 7;
	init_head_foo(cx, cy, r);
	cy += r - 3;
	cy = init_body_foo(cx, cy);
	init_base_foo(cy, cx);
}