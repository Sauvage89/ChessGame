NAME		= chessgame
CC		= cc
CXX		= g++
SRCDIR		= srcs
OBJDIR		= objs
INCLUDEDIR	= includes
CFLAGS		= -Wall -Wextra -Werror -g3 -O0 -I$(INCLUDEDIR) -Imlx_linux
CXXFLAGS	= -Wall -Wextra -Werror -g3 -O0 -I$(INCLUDEDIR) -Imlx_linux
LINKFLAGS	= -Lmlx_linux -lmlx_Linux -L/usr/lib -lXext -lX11 -lm -lz
SRCS		= $(SRCDIR)/main.cpp \
		  $(SRCDIR)/graphics/init_mlx.c \
		  $(SRCDIR)/graphics/put_chessboard.c \
		  $(SRCDIR)/graphics/put_basic.c \
		  $(SRCDIR)/graphics/pieces/bitmap_pawn.c \
		  $(SRCDIR)/graphics/pieces/bitmap_rook.c \
		  $(SRCDIR)/graphics/pieces/bitmap_foo.c \
		  $(SRCDIR)/graphics/pieces/bitmap_horse.c \
		  $(SRCDIR)/graphics/pieces/bitmap_queen.c \
		  $(SRCDIR)/graphics/pieces/bitmap_king.c \
		  $(SRCDIR)/graphics/pieces/bitmap_empty.c \
		  $(SRCDIR)/graphics/pieces/bitmap_is_mov.c \
		  $(SRCDIR)/graphics/pieces/bitmap_pieces.c \
		  $(SRCDIR)/game/chessboard.cpp \
		  $(SRCDIR)/game/render.cpp \
		  $(SRCDIR)/game/piece/foo.cpp \
		  $(SRCDIR)/game/piece/piece.cpp

OBJS		= $(patsubst $(SRCDIR)/%.c,$(OBJDIR)/%.o,$(filter %.c,$(SRCS))) \
		  $(patsubst $(SRCDIR)/%.cpp,$(OBJDIR)/%.o,$(filter %.cpp,$(SRCS)))

DIRS		= $(sort $(dir $(OBJS)))

# ------------------------------------------------------------------

all: $(NAME)

$(NAME): $(OBJS)
	$(CXX) $(OBJS) $(LINKFLAGS) -o $(NAME)

# Compilation C
$(OBJDIR)/%.o: $(SRCDIR)/%.c | $(DIRS)
	$(CC) $(CFLAGS) -c $< -o $@

# Compilation C++
$(OBJDIR)/%.o: $(SRCDIR)/%.cpp | $(DIRS)
	$(CXX) $(CXXFLAGS) -c $< -o $@

# Création des dossiers objets
$(DIRS):
	mkdir -p $@

clean:
	rm -rf $(OBJDIR)

fclean: clean
	rm -f $(NAME)

re: fclean all

.PHONY: all clean fclean re