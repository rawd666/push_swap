#include "push_swap.h"

static void divide(t_stack **a, int start, int end, t_bench *bench)
{
	int mid;

	if (start > end)
		return ;
	mid = ((end - start) / 2) + 1;
	divide(a, start, mid, bench);
	divide(a, mid, end, bench);
	merge(a, start, mid, end, bench);
}

static void merge(t_stack **a, int start, int mid, int end, t_bench *bench)
{
	t_stack *head;
	t_stack *b;
	t_stack *b_head;
	int i;
	int j;

	i = start;
	j = mid;
	
	head = *a;
	b = *a;
	while (b->index < mid)
		b = b->next;
	b_head = b;
	while ((*a)->index < b->index)
	{
		if ((*a)->content > b->content)
		{
			
		}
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

void sort_complex(t_stack **a, t_bench *bench)
{
	int start;
	int end;

	if(!*a)
		return ;
	//merge sort
	//split in half
	start = ((*a)->index);
	end = (stack_size(*a));

	/**b = *a;
	while ((stack_size(*a) / 2) - 1)
		*b = (*b)->next;
	tmp = *b;
	*b = (*b)->next;
	tmp->next = NULL;
	end = (tmp->index);
	mid = (end - start) / 2;*/

	divide(a, start, end, bench);

	write(1,"complex\n",8);
}