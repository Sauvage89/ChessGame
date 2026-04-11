/* ------------------------------------------------------------------------- */
/*                                                                           */
/*       bitmap_pawn.c                                                       */
/*                                                                           */
/*   ,d88~~\      e      888   | Y88b      /      e       e88~~\  888~~      */
/*   8888        d8b     888   |  Y88b    /      d8b     d888     888___     */
/*   `Y88b      /Y88b    888   |   Y88b  /      /Y88b    8888 __  888        */
/*    `Y88b,   /  Y88b   888   |    Y888/      /  Y88b   8888   | 888        */
/*      8888  /____Y88b  Y88   |     Y8/      /____Y88b  Y888   | 888        */
/*   \__88P' /      Y88b  "8__/       Y      /      Y88b  "88__/  888___     */
/*                                                                           */
/*       Updated: 10/04/2026 18:10:46                                        */
/*       Created: 09/03/2026 14:05:55                                        */
/*       Created by: sauvage                                                 */
/* ------------------------------------------------------------------------- */
#include <graphicsPieces.h>

unsigned char	BITMAP_PAWN[PIECE_BITS] = {0};

void	init_head_pawn(int cx, int cy, int r)
{
	int	x;
	int	y;
	int	bit_index;
	float	dx;
	float	dy;

	y = -1;
	while (++y < PIECE_SIZE)
	{
		x = -1;
		while (++x < PIECE_SIZE)
		{
			dx = x - cx;
			dy = y - cy;
			if (dx*dx + dy*dy <= r*r)
			{
				bit_index = y * PIECE_SIZE + x;
				BITMAP_PAWN[bit_index/8] |= (1 << (7 - (bit_index%8)));
			}
		}
	}
}

void	init_body_pawn(int body_top, int body_bottom, int body_half_width, int cx)
{
	int	x;
	int	y;
	float	taper;
	int	bit_index;

	y = body_top - 1;
	while (++y < body_bottom)
	{
		taper = ((float)(body_bottom - y) / (body_bottom - body_top)) * body_half_width;
		x = cx - taper - 1;
		while (++x <= cx + taper)
		{
			bit_index = y * PIECE_SIZE + x;
			BITMAP_PAWN[bit_index / 8] |= (1 << (7 - (bit_index % 8)));
		}
	}
}

void	init_base_pawn(int base_y, int cx)
{
	int	bit_index;
	int	x;

	while (base_y < PIECE_SIZE - 15)
	{
		x = cx / 2;
		while (++x < cx * 2 - (cx / 2))
		{
			bit_index = base_y * PIECE_SIZE + x;
			BITMAP_PAWN[bit_index / 8] |= (1 << (7 - (bit_index % 8)));

		}
		base_y++;
	}
}

void	init_bitmap_pawn(void)
{
	int	r;
	int	cy;
	int	cx;
	
	cx = PIECE_SIZE / 2 - 1;
	cy = PIECE_SIZE / 2 - 20;
	r = 15;
	init_head_pawn(cx, cy, r);
	init_body_pawn(cy + r - 1, PIECE_SIZE - 20, 12, cx);
	init_base_pawn(PIECE_SIZE - 8 - 20, cx);
}