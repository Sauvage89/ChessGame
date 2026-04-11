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
/*       Updated: 05/04/2026 20:30:20                                        */
/*       Created: 09/03/2026 00:00:46                                        */
/*       Created by: sauvage                                                 */
/* ------------------------------------------------------------------------- */
#include <graphics.h>
#include <chessboard.hpp>
#include <render.hpp>

int	main()
{
	t_ctx	*ctx;
	char	title[] = "Chessgame";
	Chessboard	*chessboard;
	Render		*render;

	ctx = ft_init_screen(800, 800, title);
	init_bitmap_pieces();

	chessboard = new Chessboard();
	render = new Render(ctx);
	render->renderChessboard((chessboard->getChessboard()));

	printf("\n");
	mlx_put_image_to_window(ctx->mlx, ctx->mlx_win, ctx->img.img, 0, 0);
	mlx_loop(ctx->mlx);

	chessboard += 1;
	render += 1;
	return (0);
}
