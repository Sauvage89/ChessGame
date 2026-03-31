/* ------------------------------------------------------------------------- */
/*                                                                           */
/*       main.c                                                              */
/*                                                                           */
/*   ,d88~~\      e      888   | Y88b      /      e       e88~~\  888~~      */
/*   8888        d8b     888   |  Y88b    /      d8b     d888     888___     */
/*   `Y88b      /Y88b    888   |   Y88b  /      /Y88b    8888 __  888        */
/*    `Y88b,   /  Y88b   888   |    Y888/      /  Y88b   8888   | 888        */
/*      8888  /____Y88b  Y88   |     Y8/      /____Y88b  Y888   | 888        */
/*   \__88P' /      Y88b  "8__/       Y      /      Y88b  "88__/  888___     */
/*                                                                           */
/*       Updated: 10/03/2026 18:05:43                                        */
/*       Created: 09/03/2026 00:00:46                                        */
/*       Created by: sauvage                                                 */
/* ------------------------------------------------------------------------- */
#include <ft.h>

unsigned char	*BITMAP_PIECES[8] = { BITMAP_EMPTY, BITMAP_ROOK, BITMAP_HORSE, BITMAP_FOO, BITMAP_QUEEN, BITMAP_KING, BITMAP_PAWN};

int	main()
{
	t_ctx	*ctx;
	char	title[] = "Chessgame";

	ctx = ft_init_screen(800, 800, title);
	init_bitmap_pieces();
	init_chessboard_piece(ctx);
	put_chessboard_move_piece(ctx, -4, 62 - 17, 0, 62);
	mlx_put_image_to_window(ctx->mlx, ctx->mlx_win, ctx->img.img, 0, 0);
	mlx_loop(ctx->mlx);

	return (0);
}