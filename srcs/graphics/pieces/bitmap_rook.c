/* ------------------------------------------------------------------------- */
/*                                                                           */
/*       bitmap_rook.c                                                       */
/*                                                                           */
/*   ,d88~~\      e      888   | Y88b      /      e       e88~~\  888~~      */
/*   8888        d8b     888   |  Y88b    /      d8b     d888     888___     */
/*   `Y88b      /Y88b    888   |   Y88b  /      /Y88b    8888 __  888        */
/*    `Y88b,   /  Y88b   888   |    Y888/      /  Y88b   8888   | 888        */
/*      8888  /____Y88b  Y88   |     Y8/      /____Y88b  Y888   | 888        */
/*   \__88P' /      Y88b  "8__/       Y      /      Y88b  "88__/  888___     */
/*                                                                           */
/*       Updated: 10/04/2026 18:10:56                                        */
/*       Created: 09/03/2026 16:17:26                                        */
/*       Created by: sauvage                                                 */
/* ------------------------------------------------------------------------- */
#include <graphicsPieces.h>

unsigned char	BITMAP_ROOK[PIECE_BITS] = {0};

int	init_head_rook(int x, int y)
{
	int	x_offset;
	int	x_offset_vide;

	x_offset = 10;
	while (y < 35)
	{
		put_line_pixel_sprite(BITMAP_ROOK, x, x + x_offset, y, 1);
		x_offset_vide = x_offset + 20;
		put_line_pixel_sprite(BITMAP_ROOK, x + x_offset_vide, x + x_offset + x_offset_vide, y, 1);
		x_offset_vide += x_offset + 20;
		put_line_pixel_sprite(BITMAP_ROOK, x + x_offset_vide, x + x_offset + x_offset_vide, y, 1);
		y++;
	}
	return (y);
}

int	init_body_rook(int x, int y)
{
	int	x_offset;

	x_offset = 60;
	while (y < 85)
	{
		put_line_pixel_sprite(BITMAP_ROOK, x, x + x_offset, y, 1);
		y++;
	}
	return (y);
}

void	init_bitmap_rook(void)
{
	int	y;

	y = 15;
	y = init_head_rook(15, y);
	y = init_body_rook(20, y);
}