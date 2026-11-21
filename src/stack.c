/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   stack.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ibcolak <ibcolak@42.student.tr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/21 09:20:00 by ibcolak           #+#    #+#             */
/*   Updated: 2026/11/21 16:59:11 by ibcolak          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

/*
** Sahibi: ibcolak (Kisi A). Review: mural (Kisi B).
**
** Gorev: push_swap.h'de sectiginiz yapiyi olusturan, sorgulayan ve
** serbest birakan yardimci fonksiyonlar.
**
** Kendinize sorun:
** - Algoritmalar hangi sorulari soracak? (en kucuk nerede, sirali mi,
**   kac eleman var, su eleman kacinci sirada...)
** - Bu fonksiyonlar stack'i degistirmeli mi, sadece okumali mi?
*/


t_stack		*stack_new(int value)
{
    t_stack *node;

    node = malloc(sizeof(t_stack))
    if (!node)
        return (NULL); 
    node->value = value;
    node->index = -1;
    node->next = NULL;
    return (NULL);
}

void		stack_add_back(t_stack **stack, t_stack *node)
{
    t_stack *tmp;

    if (!*stack)
    { 
        *stack = new;  
        return ;
    }
    
    tmp = *stack;
    while (tmp->next)
        tmp = tmp->next;
    tmp->next = new;
}

t_stack		*stack_last(t_stack *stack)
{
    
}

