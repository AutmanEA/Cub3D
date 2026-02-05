NAME = cub3d
CC = gcc
CFLAGS = -Wall -Wextra -Werror -Ofast -g
SRC = main.c \
	events/events.c \
	\
	render/render.c \
	render/r_walls.c \
	render/r_walls_setters.c \
	render/r_minimap.c \
	render/r_minimap_draws.c \
	render/r_background.c \
	\
	character/movements.c \
	\
	parsing/cub_parsing.c \
	parsing/get_color.c \
	parsing/get_params.c \
	parsing/check_map.c \
	parsing/parsing_utils.c \
	\
	utils/draw_pixel.c \
	utils/free_data.c \
	utils/get_player_pos.c \
	utils/deg_to_rad.c \

OBJDIR = .obj
OBJ= $(addprefix $(OBJDIR)/, $(SRC:.c=.o))
MLXDIR = minilibx-linux
MLX =$(MLXDIR)/libmlx_Linux.a
MLXFLAG = -L$(MLXDIR) -lmlx -lXext -lX11 -lm -lz
LIBFTDIR = libft
LIBFT =$(LIBFTDIR)/libft.a
LIBFTFLAG = -L$(LIBFTDIR) -lft
DEPS= includes

all: $(LIBFT) $(MLX) $(NAME)

bonus :all

$(NAME): $(OBJ)
	$(CC) $(CFLAGS) $^ $(LIBFTFLAG) $(MLXFLAG) -o $@

$(MLX):
	@$(MAKE) -C $(MLXDIR)

$(LIBFT):
	@$(MAKE) -C $(LIBFTDIR)

$(OBJDIR)/%.o: %.c $(DEPS)
	@mkdir -p $(@D)
	$(CC) $(CFLAGS) -I$(DEPS) -I$(LIBFTDIR) -I$(MLXDIR) -c $< -o $@

clean:
	rm -rf $(OBJDIR)
	@$(MAKE) -C $(MLXDIR) clean
	@$(MAKE) -C $(LIBFTDIR) clean

fclean: clean
	rm -f $(NAME)
	@$(MAKE) -C $(MLXDIR) clean
	@$(MAKE) -C $(LIBFTDIR) fclean

re: fclean all

.PHONY: clean fclean re all bonus
