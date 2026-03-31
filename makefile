CC			= cc
CFLAGSDEBUG		= -Wall -Wextra -Werror -g3 -O0 -I/usr/include -Imlx_linux -Iincludes
CFLAGTEST		= -g -O0 -I/usr/include -Imlx_linux -Iincludes
CFLAGSRELEASE		= -Wall -Wextra -Werror -O3 -I/usr/include -Imlx_Linux -Iincludes
CFLAGS			= $(CFLAGSDEBUG)
LINKFLAG		= -Lmlx_linux -lmlx_Linux -L/usr/lib -lXext -lX11 -lm -lz
SRCDIR			= srcs
INCLUDEDIR		= includes
OBJDIR			= objs
SRCS			= $(SRCDIR)/main.c \
			$(SRCDIR)/graphics/init_mlx.c \
			$(SRCDIR)/graphics/put_chessboard.c \
			$(SRCDIR)/graphics/put_basic.c \
			$(SRCDIR)/pieces/bitmap_pawn.c \
			$(SRCDIR)/pieces/bitmap_rook.c \
			$(SRCDIR)/pieces/bitmap_foo.c \
			$(SRCDIR)/pieces/bitmap_horse.c \
			$(SRCDIR)/pieces/bitmap_queen.c \
			$(SRCDIR)/pieces/bitmap_king.c \
			$(SRCDIR)/pieces/bitmap_empty.c \
			$(SRCDIR)/pieces/bitmap_is_mov.c \
			$(SRCDIR)/pieces/bitmap_pieces.c
OBJS			= $(SRCS:$(SRCDIR)/%.c=$(OBJDIR)/%.o)
TARGET			= chessgame

all: $(TARGET)

$(TARGET): $(OBJS)
	$(CC) $^ $(LINKFLAG) -o $@

$(OBJDIR)/%.o: $(SRCDIR)/%.c
	$(CC) $(CFLAGS) -c $< -o $@

clean:
	find $(OBJDIR) -name "*.o" -type f -delete

fclean: clean
	rm -f $(TARGET)