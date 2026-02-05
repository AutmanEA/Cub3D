# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: ael-atmi <ael-atmi@student.42.fr>          +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2024/10/10 09:25:30 by ael-atmi          #+#    #+#              #
#    Updated: 2025/02/13 15:18:56 by ael-atmi         ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

NAME = libft.a
CC = gcc
AR = ar
CFLAGS = -Wall -Wextra -Werror -g
SRC = \
	src/chars/ft_isalnum.c \
	src/chars/ft_isalpha.c \
	src/chars/ft_isascii.c \
	src/chars/ft_isdigit.c \
	src/chars/ft_isprint.c \
	src/chars/ft_iswhitespace.c \
	src/chars/ft_tolower.c \
	src/chars/ft_toupper.c \
	\
	src/convert/ft_atoi.c \
	src/convert/ft_atol.c \
	src/convert/ft_itoa.c \
	src/convert/ft_lltoa.c \
	\
	src/lists/double/ft_dlstadd_back.c \
	src/lists/double/ft_dlstadd_front.c \
	src/lists/double/ft_dlstclear.c \
	src/lists/double/ft_dlstdelone.c \
	src/lists/double/ft_dlstfirst.c \
	src/lists/double/ft_dlstlast.c \
	src/lists/double/ft_dlstnew.c \
	src/lists/double/ft_dlstsize.c \
	src/lists/simple/ft_lstadd_back.c \
	src/lists/simple/ft_lstadd_front.c \
	src/lists/simple/ft_lstclear.c \
	src/lists/simple/ft_lstdelone.c \
	src/lists/simple/ft_lstiter.c \
	src/lists/simple/ft_lstlast.c \
	src/lists/simple/ft_lstmap.c \
	src/lists/simple/ft_lstnew.c \
	src/lists/simple/ft_lstsize.c \
	\
	src/memory/ft_bzero.c \
	src/memory/ft_calloc.c \
	src/memory/ft_realloc.c \
	src/memory/ft_free_arr.c \
	src/memory/ft_free_mult.c \
	src/memory/ft_memchr.c \
	src/memory/ft_memcmp.c \
	src/memory/ft_memcpy.c \
	src/memory/ft_memmove.c \
	src/memory/ft_memset.c \
	\
	src/numbers/ft_nbrlen.c \
	\
	src/strings/ft_split.c \
	src/strings/ft_strchr.c \
	src/strings/ft_strdup.c \
	src/strings/ft_striteri.c \
	src/strings/ft_strjoin.c \
	src/strings/ft_strlcat.c \
	src/strings/ft_strlcpy.c \
	src/strings/ft_strlen.c \
	src/strings/ft_strmapi.c \
	src/strings/ft_strncmp.c \
	src/strings/ft_strnstr.c \
	src/strings/ft_strrchr.c \
	src/strings/ft_strtrim.c \
	src/strings/ft_substr.c \
	\
	src/write/ft_putchar_fd.c \
	src/write/ft_putendl_fd.c \
	src/write/ft_putnbr_fd.c \
	src/write/ft_putstr_fd.c \
	\
	src/get_next_line/get_next_line.c \
	src/get_next_line/get_next_line_utils.c \
	\
	src/printf/ft_printf_fd.c \
	src/printf/ft_printf_utils.c \
	src/printf/ft_printf.c \

OBJDIR = .obj
OBJ = $(addprefix $(OBJDIR)/, $(SRC:.c=.o))
INCL = includes

all: $(NAME)

$(NAME): $(OBJ)
	$(AR) rcs $@ $^

$(OBJDIR)/%.o: %.c $(INCL)
	@mkdir -p $(@D)
	$(CC) $(CFLAGS) -I$(INCL) -o $@ -c $<

clean:
	rm -rf $(OBJDIR)

fclean: clean
	rm -f $(NAME)

re: fclean all

.PHONY: clean fclean re all
