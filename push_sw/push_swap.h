/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gicinzio <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/13 14:43:19 by gicinzio          #+#    #+#             */
/*   Updated: 2026/07/15 14:03:59 by gicinzio         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H


# include <stdio.h>
# include <stdlib.h>
# include <unistd.h>

typedef struct  s_node
{
        int     content;
        struct  s_node  *next;
}	t_node;


t_node  *new_node(int content);
void    lst_print(t_node *head);
void    lst_back(t_node **node, t_node *new);
t_node  *lst_last(t_node        *node);
int     ft_atoi(const char *nptr);

#endif
