/* ------------------------------------------------------------------------- */
/*                                                                           */
/*       graphicsPieces.h                                                    */
/*                                                                           */
/*   ,d88~~\      e      888   | Y88b      /      e       e88~~\  888~~      */
/*   8888        d8b     888   |  Y88b    /      d8b     d888     888___     */
/*   `Y88b      /Y88b    888   |   Y88b  /      /Y88b    8888 __  888        */
/*    `Y88b,   /  Y88b   888   |    Y888/      /  Y88b   8888   | 888        */
/*      8888  /____Y88b  Y88   |     Y8/      /____Y88b  Y888   | 888        */
/*   \__88P' /      Y88b  "8__/       Y      /      Y88b  "88__/  888___     */
/*                                                                           */
/*       Updated: 10/04/2026 18:10:06                                        */
/*       Created: 09/03/2026 14:00:41                                        */
/*       Created by: sauvage                                                 */
/* ------------------------------------------------------------------------- */
#ifndef PIECES_H
# define PIECES_H

#include <stdio.h>
#include <math.h>
#include <stdint.h>

#define PIECE_SIZE 100
#define PIECE_BITS ((PIECE_SIZE * PIECE_SIZE + 7) / 8)

#define COLOR_PIECES_WHITE 0x008000
#define COLOR_PIECES_BLACK 0x000000

extern unsigned char	BITMAP_EMPTY[PIECE_BITS];
extern unsigned char	BITMAP_PAWN[PIECE_BITS];
extern unsigned char	BITMAP_ROOK[PIECE_BITS];
extern unsigned char	BITMAP_FOO[PIECE_BITS];
extern unsigned char	BITMAP_HORSE[PIECE_BITS];
extern unsigned char	BITMAP_QUEEN[PIECE_BITS];
extern unsigned char	BITMAP_KING[PIECE_BITS];
extern unsigned char	BITMAP_IS_MOV[PIECE_BITS];


void	init_bitmap_pieces(void);
void	init_bitmap_rook(void);
void	init_bitmap_pawn(void);
void	init_bitmap_foo(void);
void	init_bitmap_horse(void);
void	init_bitmap_queen(void);
void	init_bitmap_king(void);
void	init_bitmap_is_mov(void);
void	put_line_pixel_sprite(unsigned char *sprite, int x1, int x2, int y, int color);

#endif // PIECES_HH