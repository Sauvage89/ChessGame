/* ------------------------------------------------------------------------- */
/*                                                                           */
/*       bitmap_pieces.c                                                     */
/*                                                                           */
/*   ,d88~~\      e      888   | Y88b      /      e       e88~~\  888~~      */
/*   8888        d8b     888   |  Y88b    /      d8b     d888     888___     */
/*   `Y88b      /Y88b    888   |   Y88b  /      /Y88b    8888 __  888        */
/*    `Y88b,   /  Y88b   888   |    Y888/      /  Y88b   8888   | 888        */
/*      8888  /____Y88b  Y88   |     Y8/      /____Y88b  Y888   | 888        */
/*   \__88P' /      Y88b  "8__/       Y      /      Y88b  "88__/  888___     */
/*                                                                           */
/*       Updated: 11/04/2026 11:27:17                                        */
/*       Created: 09/03/2026 16:35:12                                        */
/*       Created by: sauvage                                                 */
/* ------------------------------------------------------------------------- */
#include <graphicsPieces.h>

unsigned char	*BITMAP_PIECES[7] = { BITMAP_EMPTY, BITMAP_ROOK, BITMAP_HORSE, BITMAP_FOO, BITMAP_QUEEN, BITMAP_KING, BITMAP_PAWN};

void	put_line_pixel_sprite(unsigned char *sprite, int x1, int x2, int y, int color)
{
	int	bit_index_start;
	int	bit_index_end;
	int	byte_index;
	int	bit_pos;

	bit_index_start = (y * PIECE_SIZE + x1);
	bit_index_end = y * PIECE_SIZE + x2;
	while (bit_index_start <= bit_index_end)
	{
		byte_index = bit_index_start / 8;
		bit_pos = 7 - (bit_index_start % 8);
		sprite[byte_index] |= (color << bit_pos);
		bit_index_start++;
	}
}

void	init_bitmap_pieces(void)
{
	init_bitmap_pawn();
	init_bitmap_rook();
	init_bitmap_foo();
	init_bitmap_horse();
	init_bitmap_queen();
	init_bitmap_king();
	init_bitmap_is_mov();
}