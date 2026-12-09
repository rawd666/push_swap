#include "push_swap.h"

static void divide(t_stack **a, int size, int start, int mid)
{
	if (size > 2)
	{
		size /= 2;
		mid /= 2;
		//keep splitting recursively
		divide(a, size, start, mid);
	}
}

static void merge(t_stack **a, t_stack **b, t_bench *bench)
{
	t_stack *tmp;

	//switch a and b if a is greater
	if ((*a)->content < (*b)->content)
	{
		pa(a, b, bench);
		pb(a, b, bench);
	}
	//while ()
	if ((*a)->next->content > (*b)->content)
	{
		tmp = (*a)->next;
		(*a)->next = *b;
		(*b)->next = tmp;
		*a = (*a)->next;
	}
	else {

	}
	//merge into 1 stack
}

void sort_complex(t_stack **a, t_stack **b, t_bench *bench)
{
	t_stack *tmp;
	int start;
	int mid;
	int end;

	if(!*a || *b)
		return ;
	//merge sort
	//split in half
	start = ((*a)->index);
	
	*b = *a;
	while (stack_size(*a) / 2)
		*b = (*b)->next;
	tmp = *b;
	*b = (*b)->next;
	tmp->next = NULL;
	end = (tmp->index);
	mid = (end - start) / 2;

	sort_complex(a, b, bench);
	sort_complex(b, a, bench);
	merge(a, b, bench);

	write(1,"complex\n",8);
}