/* ------------------------------------------------------------------------- */
/*                                                                           */
/*       init_mlx.c                                                          */
/*                                                                           */
/*   ,d88~~\      e      888   | Y88b      /      e       e88~~\  888~~      */
/*   8888        d8b     888   |  Y88b    /      d8b     d888     888___     */
/*   `Y88b      /Y88b    888   |   Y88b  /      /Y88b    8888 __  888        */
/*    `Y88b,   /  Y88b   888   |    Y888/      /  Y88b   8888   | 888        */
/*      8888  /____Y88b  Y88   |     Y8/      /____Y88b  Y888   | 888        */
/*   \__88P' /      Y88b  "8__/       Y      /      Y88b  "88__/  888___     */
/*                                                                           */
/*       Updated: 09/03/2026 12:52:11                                        */
/*       Created: 09/03/2026 00:18:01                                        */
/*       Created by: sauvage                                                 */
/* ------------------------------------------------------------------------- */
#include <graphics.h>

t_ctx	*ft_init_screen(int width, int height, char *title)
{
	t_ctx	*ctx;

	ctx = (t_ctx *)malloc(sizeof(t_ctx));
	if (ctx == NULL)
		return (NULL);
	ctx->mlx = mlx_init();
	if (!ctx->mlx)
	{
		free(ctx);
		return NULL;
	}
	ctx->mlx_win = mlx_new_window(ctx->mlx, width, height, title);
	if (!ctx->mlx_win)
	{
		free(ctx);
		return NULL;
	}
	ctx->img.img = mlx_new_image(ctx->mlx, width, height);
	if (!ctx->img.img)
	{
		free(ctx);
		return NULL;
	}
	ctx->img.addr = mlx_get_data_addr(
		ctx->img.img,
		&ctx->img.bits_per_pixel,
		&ctx->img.line_length,
		&ctx->img.endian
	);
	ctx->img.width = width;
	ctx->img.height = height;

	return (ctx);
}