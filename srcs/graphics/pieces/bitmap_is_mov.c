/* ------------------------------------------------------------------------- */
/*                                                                           */
/*       bitmap_is_mov.c                                                     */
/*                                                                           */
/*   ,d88~~\      e      888   | Y88b      /      e       e88~~\  888~~      */
/*   8888        d8b     888   |  Y88b    /      d8b     d888     888___     */
/*   `Y88b      /Y88b    888   |   Y88b  /      /Y88b    8888 __  888        */
/*    `Y88b,   /  Y88b   888   |    Y888/      /  Y88b   8888   | 888        */
/*      8888  /____Y88b  Y88   |     Y8/      /____Y88b  Y888   | 888        */
/*   \__88P' /      Y88b  "8__/       Y      /      Y88b  "88__/  888___     */
/*                                                                           */
/*       Updated: 10/04/2026 18:10:41                                        */
/*       Created: 10/03/2026 17:52:53                                        */
/*       Created by: sauvage                                                 */
/* ------------------------------------------------------------------------- */
#include <graphicsPieces.h>

unsigned char	BITMAP_IS_MOV[PIECE_BITS] = {0};

void	init_circle_is_mov(int cx, int cy, int r)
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
				BITMAP_IS_MOV[bit_index / 8] |= (1 << (7 - (bit_index % 8)));
			}
		}
	}
}

void	init_bitmap_is_mov(void)
{
	init_circle_is_mov(50, 50, 15);
}