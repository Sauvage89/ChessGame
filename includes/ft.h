/* ------------------------------------------------------------------------- */
/*                                                                           */
/*       ft.h                                                                */
/*                                                                           */
/*   ,d88~~\      e      888   | Y88b      /      e       e88~~\  888~~      */
/*   8888        d8b     888   |  Y88b    /      d8b     d888     888___     */
/*   `Y88b      /Y88b    888   |   Y88b  /      /Y88b    8888 __  888        */
/*    `Y88b,   /  Y88b   888   |    Y888/      /  Y88b   8888   | 888        */
/*      8888  /____Y88b  Y88   |     Y8/      /____Y88b  Y888   | 888        */
/*   \__88P' /      Y88b  "8__/       Y      /      Y88b  "88__/  888___     */
/*                                                                           */
/*       Updated: 10/03/2026 17:47:36                                        */
/*       Created: 09/03/2026 00:15:32                                        */
/*       Created by: sauvage                                                 */
/* ------------------------------------------------------------------------- */
#ifndef FT_H
# define FT_H

#include <stdio.h>
#include <graphics.h>

extern unsigned char	*BITMAP_PIECES[8];

void	ft_printf();
void	put_chessboard_move_piece(t_ctx *ctx, char ctx1_chessboard, char i1, char ctx2_chessboard, char i2);

#endif // FT_H