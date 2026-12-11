NAME = push_swap

BONUS_NAME = checker

SRCS = 	errors2.c\
		main_assistant.c\
		sort_3_5.c\
		utils.c\
		base_cases.c\
		moves/push_moves.c\
		moves/swap_moves.c\
		moves/rotate_moves.c\
		moves/rev_rotate_moves.c\
		libft/ft_split.c\
		libft/ft_atoi.c\
		libft/ft_lstadd_back_bonus.c\
		libft/ft_lstadd_front_bonus.c\
		libft/ft_lstlast_bonus.c\
		libft/ft_lstnew_bonus.c\
		libft/ft_lstsize_bonus.c\
		libft/ft_lstclear_bonus.c\

SRCSB =	bonus/checker.c\
		bonus/final_check.c\
		bonus/moves_2/push_moves_bonus.c\
		bonus/moves_2/swap_moves_bonus.c\
		bonus/moves_2/rotate_moves_bonus.c\
		bonus/moves_2/rev_rotate_moves_bonus.c\
		bonus/gnl/get_next_line.c\
		bonus/gnl/get_next_line_utils.c\

MAIN = push_swap.c\

CC = cc

CFLAGS = -Wall -Wextra -Werror


MAIN_OBJS = $(MAIN:.c=.o)

OBJS = $(SRCS:.c=.o)

OBJSB = $(SRCSB:.c=.o)

RM = rm -f

all : $(NAME)

$(NAME): $(OBJS) $(MAIN_OBJS)
	$(CC) $(CFLAGS) $(OBJS) $(MAIN_OBJS) -o $(NAME)

bonus : $(BONUS_NAME) 

$(BONUS_NAME) : $(OBJSB) $(OBJS)
	$(CC) $(CFLAGS) $(OBJS) $(OBJSB) -o $(BONUS_NAME)

clean:
	$(RM) $(OBJS) $(OBJSB) $(MAIN_OBJS)
fclean: clean
	$(RM) $(NAME) $(BONUS_NAME)

re: clean all

.PHONY: all clean fclean re bonus

.SECONDARY : $(OBJS) $(OBJSB) $(MAIN_OBJS)