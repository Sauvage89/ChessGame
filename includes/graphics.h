/* ------------------------------------------------------------------------- */
/*                                                                           */
/*       graphics.h                                                          */
/*                                                                           */
/*   ,d88~~\      e      888   | Y88b      /      e       e88~~\  888~~      */
/*   8888        d8b     888   |  Y88b    /      d8b     d888     888___     */
/*   `Y88b      /Y88b    888   |   Y88b  /      /Y88b    8888 __  888        */
/*    `Y88b,   /  Y88b   888   |    Y888/      /  Y88b   8888   | 888        */
/*      8888  /____Y88b  Y88   |     Y8/      /____Y88b  Y888   | 888        */
/*   \__88P' /      Y88b  "8__/       Y      /      Y88b  "88__/  888___     */
/*                                                                           */
/*       Updated: 11/04/2026 11:19:43                                        */
/*       Created: 09/03/2026 00:39:13                                        */
/*       Created by: sauvage                                                 */
/* ------------------------------------------------------------------------- */
#ifndef GRAPHICS_H
# define GRAPHICS_H


#ifdef __cplusplus
extern "C" {
#endif // __cplusplus

#include "mlx.h"
#include <stdlib.h>
#include <stdio.h>
#include <unistd.h>
#include <graphicsPieces.h>

extern unsigned char *BITMAP_PIECES[8];

#define COLOR_SQUARE_WHITE 0xFFFFFF
#define COLOR_SQUARE_BLACK 0x8B4513

typedef struct {
	void	*img;
	char	*addr;
	int	bits_per_pixel;
	int	line_length;
	int	endian;
	int	width;
	int	height;
}	t_data;

typedef struct {
	t_data	img;
	void	*mlx;
	void	*mlx_win;
}	t_ctx;

t_ctx	*ft_init_screen(int width, int height, char *title);
void	put_pixel(t_ctx *ctx, int x, int y, int color);
void	init_chessboard_piece(t_ctx *ctx);
void	put_bitmap_pieces(t_ctx *ctx, unsigned char *pieces, int i, int color);
void    ft_printf();
void	put_chessboard_i(t_ctx *ctx, char ctx_chessboard, char i);
void    put_chessboard_move_piece(
    t_ctx *ctx,
    char ctx1_chessboard,
    char i1,
    char ctx2_chessboard,
    char i2
);


#ifdef __cplusplus
}
#endif // __cplusplus

#endif // GRAPHICS_H