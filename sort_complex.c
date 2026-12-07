#include "push_swap.h"

void sort_complex(t_stack **a,t_stack **b)
{
	t_stack *tmp;
	int size;

	if(!a || !b || !*a )
		return ;
	//merge sort
	//split in half
	size = 0;
	while((*a)->next)
		size++;
	if(size > 1)
	{
		size /= 2;
		while(size--)
		{
			tmp = *a;
			tmp = tmp->next;
		}
		*b = tmp;
		//keep splitting recursively
		sort_complex(&a, &b);
	}
	//merge
	
	write(1,"complex\n",8);
}