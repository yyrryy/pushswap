
NAME		=	push_swap

CC			=	cc

CFLAGS		=	-Wall -Wextra -Werror

INCLUDE		=	-I.

LIB			=	-L./libft -lft

SRCS		= push_swap.c errors_handling.c operations.c utils_stack.c algorithm.c algorithm_helper.c utils.c

OBJS		= 	${SRCS:.c=.o}

LIBFT		= 	libft/

all:			${NAME}

${NAME}: ${OBJS}
	make -C ${LIBFT}
	${CC} ${CFLAGS} $^ ${INCLUDE} ${LIB} -o $@


%.o: %.c push_swap.h
	$(CC) $(FLAGS) -c $< -o $@

clean:
	make clean -C ${LIBFT}
	rm -f ${OBJS} ${OBJS_BONUS}

fclean:	clean
	make fclean -C ${LIBFT}
	rm -f ${NAME} ${NAME_BONUS} ${NAME_TEST}

re:	fclean all