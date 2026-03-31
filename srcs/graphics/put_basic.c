/* ------------------------------------------------------------------------- */
/*                                                                           */
/*       put_basic.c                                                         */
/*                                                                           */
/*   ,d88~~\      e      888   | Y88b      /      e       e88~~\  888~~      */
/*   8888        d8b     888   |  Y88b    /      d8b     d888     888___     */
/*   `Y88b      /Y88b    888   |   Y88b  /      /Y88b    8888 __  888        */
/*    `Y88b,   /  Y88b   888   |    Y888/      /  Y88b   8888   | 888        */
/*      8888  /____Y88b  Y88   |     Y8/      /____Y88b  Y888   | 888        */
/*   \__88P' /      Y88b  "8__/       Y      /      Y88b  "88__/  888___     */
/*                                                                           */
/*       Updated: 09/03/2026 17:20:44                                        */
/*       Created: 09/03/2026 12:56:58                                        */
/*       Created by: sauvage                                                 */
/* ------------------------------------------------------------------------- */
#include <graphics.h>

void	put_pixel(t_ctx *ctx, int x, int y, int color)
{
	char	*dst;

	dst = ctx->img.addr + (y * ctx->img.line_length + x * (ctx->img.bits_per_pixel / 8));
	*(unsigned int *)dst = color;
}