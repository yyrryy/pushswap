
#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

# include <stdlib.h>
# include <stdio.h>
# include "libft/libft.h"

typedef struct s_stack {
	int		num;
	int		filled;
	int		index;
}	t_stack;

int		ft_handle_errors(int argc, char **argv);
void	push_stack(t_stack *stack_a, t_stack *stack_b, char *str);
void	shift_up(t_stack *stack, char *str);
void	shift_down(t_stack *stack, char *str);
t_stack	*create_tab(int argc, char **argv, int boolean);
void	resolve_stack(t_stack *stack_a, t_stack *stack_b, int stack_size);
void	show_stack(t_stack *stack_a, t_stack *stack_b, int stack_size);
int		get_start_stack(t_stack *stack);
int		get_end_stack(t_stack *stack);
t_stack	get_max_stack(t_stack *stack, int treshold);
t_stack	get_min_stack(t_stack *stack);
int		get_op_for_topplace(t_stack *stack_a, int index, int reel);
int		get_op_for_gplace(t_stack *stack_a, t_stack *stack_b, int index);
void	resolve_three(t_stack *stack);
void	ft_swap(t_stack *stack, char *msg);
t_stack	get_min_above_tresh(t_stack *stack, int treshold);
void	ft_double_shift(t_stack *stack_a, t_stack *stack_b, int down_up);
int		get_coherences(t_stack *stack_a, t_stack *stack_b, int index);
int		ft_max(int a, int b);
int		ft_min(int a, int b);
int		get_best_op_index(t_stack *stack_a, t_stack *stack_b, int stack_size);
int		is_sorted(t_stack *stack);
int		is_median(t_stack *stack, int num);

#endif