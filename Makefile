# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: nekocat <marvin@42.fr>                     +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2025/04/30 08:57:34 by nekocat           #+#    #+#              #
#    Updated: 2026/05/27 01:14:25 by nekocat          ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

NAME = libft.a

SRCS =		 ft_atoi.c ft_isascii.c ft_memcmp.c ft_putendl_fd.c \
			 ft_strdup.c ft_strlen.c ft_strtrim.c ft_bzero.c \
			 ft_isdigit.c ft_memcpy.c ft_putnbr_fd.c ft_striteri.c \
			 ft_strmapi.c ft_substr.c ft_calloc.c ft_isprint.c \
			 ft_memmove.c ft_putstr_fd.c ft_strjoin.c ft_strncmp.c \
			 ft_tolower.c ft_isalnum.c ft_itoa.c ft_memset.c \
			 ft_split.c ft_strlcat.c ft_strnstr.c ft_toupper.c \
			 ft_isalpha.c ft_memchr.c ft_putchar_fd.c ft_strchr.c \
			 ft_strlcpy.c ft_strrchr.c
BONUS_SRCS = ft_lstadd_back.c ft_lstadd_front.c ft_lstclear.c \
			 ft_lstdelone.c ft_lstiter.c ft_lstlast.c \
			 ft_lstmap.c ft_lstnew.c ft_lstsize.c

OBJS = $(SRCS:.c=.o)
BONUS_OBJS = $(BONUS_SRCS:.c=.o)

CC = cc
CFLAGS = -Wall -Wextra -Werror -I.

all: $(NAME)

$(NAME): $(OBJS)
	ar rcs $(NAME) $(OBJS)

%.o: %.c
	$(CC) $(CFLAGS) -c $< -o $@

clean:
	rm -f $(OBJS) $(BONUS_OBJS)

fclean: clean
	rm -f $(NAME)

re: fclean all

bonus: $(BONUS_OBJS) $(OBJS)
	ar rcs $(NAME) $(OBJS) $(BONUS_OBJS)

.PHONY: all clean fclean re bonus