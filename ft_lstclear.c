/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstclear.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sammourh <sammourh@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/05 17:23:39 by sammourh          #+#    #+#             */
/*   Updated: 2026/01/05 18:27:53 by sammourh         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_lstclear(t_list **lst, void (*del)(void *))
{
	t_list	*traverse;
	t_list	*next_node;

	if (!lst || !del)
		return ;
	traverse = *lst;
	while (traverse)
	{
		next_node = traverse->next;
		del(traverse->content);
		free(traverse);
		traverse = next_node;
	}
	*lst = NULL;
}
