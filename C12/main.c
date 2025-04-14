/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: alebarbo <alebarbo@student.42porto.com>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/03/19 14:46:02 by alebarbo          #+#    #+#             */
/*   Updated: 2025/03/20 23:47:45 by alebarbo         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_list.h"
#include <stdio.h>

int	ft_strcmp(void *data, void *data_ref)
{
	int		i;
	char	*str;
	char	*str_ref;

	i = 0;
	str = data;
	str_ref = data_ref;
	while (str[i] || str_ref[i])
	{
		if (str[i] < str_ref[i])
			return (0);
		if (str[i] > str_ref[i])
			return (1);
		i++;
	}
	return (0);
}

void	fnct_print(void *data)
{
	printf("DATA -> %s\t| @MEM -> %p\n", (char *)data, data);
}

void	print_find(t_list *begin_list)
{
	t_list	*temp;
	t_list	*find;
	char	*str_ref;

	temp = begin_list;
	str_ref = "Hello!!\0";
	find = ft_list_find(temp, str_ref, ft_strcmp);
	printf("----------@LIST_FIND----------\n");
	if (find)
	{
		printf("First match with \"%s\":\n", str_ref);
		printf("Found at MEM -> %p\n", find);
	}
	else
		printf("No match found for \"%s\"\n", str_ref);
	printf("------------------------------\n");
}

void	print_list_foreach(t_list *begin_list)
{
	t_list	*temp;

	temp = begin_list;
	printf("-----------@FOREACH-----------\n");
	ft_list_foreach(temp, fnct_print);
	printf("------------------------------\n");
}

void	print_list_forif(t_list *begin_list)
{
	t_list	*temp;
	char	*data_ref;

	temp = begin_list;
	data_ref = "Hello!!\0";
	printf("------------@FORIF------------\n");
	ft_list_foreach_if(temp, fnct_print, data_ref, ft_strcmp);
	printf("------------------------------\n");
}

void	print_list_remif(t_list *begin_list)
{
	t_list	*temp;
	char	*data_ref;

	temp = begin_list;
	data_ref = "Hello!!\0";
	printf("----------@LIST_REMV----------\n");
	ft_list_remove_if(&temp, data_ref, ft_strcmp, free);
	printf("Removed @FORIF matches:\n");
	ft_list_foreach_if(temp, fnct_print, data_ref, ft_strcmp);
	printf("------------------------------\n");
}

void	print_list_at(t_list *begin_list)
{
	t_list	*temp;
	int		nbr;

	nbr = 1;
	temp = ft_list_at(begin_list, nbr);
	printf("------------@INDEX------------\n");
	printf("In list @MEM -> %p, index %d:\n", temp, nbr);
	printf("DATA -> %s\n", (char *)temp->data);
	printf("NEXT -> %p\n", temp->next);
	printf("------------------------------\n");
}

void	print_list(t_list *begin_list)
{
	int		i;
	t_list	*list;
	t_list	*temp;

	list = begin_list;
	temp = 0;
	printf("The list size is: %d\n", ft_list_size(list));
	printf("------------------------------\n");
	printf("The list's last element is:\n");
	printf("@MEM -> %p\n", ft_list_last(list));
	printf("DATA -> \"%s\"\n", (char *)ft_list_last(list)->data);
	printf("NEXT -> %p\n", ft_list_last(list)->next);
	printf("------------------------------\n");
	temp = list;
	printf("--------/*START LIST*/--------\n");
	printf("------------------------------\n");
	i = 0;
	while (temp)
	{
		printf("%d: @MEM -> %p\n", i + 1, temp);
		printf("%d: DATA -> \"%s\"\n", i + 1, (char *)temp->data);
		printf("%d: NEXT -> %p\n", i + 1, temp->next);
		printf("------------------------------\n");
		temp = temp->next;
		i++;
	}
	print_list_at(list);
	print_list_foreach(list);
	print_list_forif(list);
	print_find(list);
//	print_list_remif(list);
	printf("---------/*END LIST*/---------\n");
	printf("------------------------------\n\n");
}

void	print_strs(t_list *begin_list)
{
	int		i;
	t_list	*list;
	t_list	*temp;

	list = begin_list;
	temp = 0;
	printf("The list size is: %d\n", ft_list_size(list));
	printf("------------------------------\n");
	printf("The list's catenated strings:\n");
	i = 0;
	temp = list;
	while (list)
	{
		printf("%s", (char *)list->data);
		list = list->next;
		i++;
	}
	list = temp;
	printf("\n");
	printf("------------------------------\n");
	temp = list;
	printf("--------/*START LIST*/--------\n");
	printf("------------------------------\n");
	i = 0;
	while (temp)
	{
		printf("%d: @MEM -> %p\n", i + 1, temp);
		printf("%d: DATA -> \"%s\"\n", i + 1, (char *)temp->data);
		printf("%d: NEXT -> %p\n", i + 1, temp->next);
		printf("------------------------------\n");
		temp = temp->next;
		i++;
	}
	print_list_at(list);
	print_list_foreach(list);
	print_list_forif(list);
	print_find(list);
//	print_list_remif(list);
	printf("---------/*END LIST*/---------\n");
	printf("------------------------------\n\n");
}

void	print_list_rev(t_list *begin_list)
{
	int		i;
	t_list	*list;
	t_list	*temp;

	list = begin_list;
	temp = 0;
	printf("The list size is: %d\n", ft_list_size(list));
	printf("------------------------------\n");
	printf("The list's last element is:\n");
	printf("@MEM -> %p\n", ft_list_last(list));
	printf("DATA -> \"%s\"\n", (char *)ft_list_last(list)->data);
	printf("NEXT -> %p\n", ft_list_last(list)->next);
	printf("------------------------------\n");
	temp = list;
	printf("--------/*REVTD LIST*/--------\n");
	printf("------------------------------\n");
	i = 0;
	while (temp)
	{
		printf("%d: @MEM -> %p\n", i + 1, temp);
		printf("%d: DATA -> \"%s\"\n", i + 1, (char *)temp->data);
		printf("%d: NEXT -> %p\n", i + 1, temp->next);
		printf("------------------------------\n");
		temp = temp->next;
		i++;
	}
	print_list_at(list);
	print_list_foreach(list);
	print_list_forif(list);
	print_find(list);
//	print_list_remif(list);
	printf("---------/*END LIST*/---------\n");
	printf("------------------------------\n\n");
}

void	print_list_merge(t_list *begin_list)
{
	int		i;
	t_list	*list;
	t_list	*temp;

	list = begin_list;
	temp = 0;
	printf("The list size is: %d\n", ft_list_size(list));
	printf("------------------------------\n");
	printf("The list's last element is:\n");
	printf("@MEM -> %p\n", ft_list_last(list));
	printf("DATA -> \"%s\"\n", (char *)ft_list_last(list)->data);
	printf("NEXT -> %p\n", ft_list_last(list)->next);
	printf("------------------------------\n");
	temp = list;
	printf("--------/*MERGE LIST*/--------\n");
	printf("------------------------------\n");
	i = 0;
	while (temp)
	{
		printf("%d: @MEM -> %p\n", i + 1, temp);
		printf("%d: DATA -> \"%s\"\n", i + 1, (char *)temp->data);
		printf("%d: NEXT -> %p\n", i + 1, temp->next);
		printf("------------------------------\n");
		temp = temp->next;
		i++;
	}
	print_list_at(list);
	print_list_foreach(list);
	print_list_forif(list);
	print_find(list);
//	print_list_remif(list);
	printf("---------/*END LIST*/---------\n");
	printf("------------------------------\n\n");
}

void	print_list_sort(t_list *begin_list)
{
	int		i;
	t_list	*list;
	t_list	*temp;

	list = begin_list;
	temp = 0;
	printf("The list size is: %d\n", ft_list_size(list));
	printf("------------------------------\n");
	printf("The list's last element is:\n");
	printf("@MEM -> %p\n", ft_list_last(list));
	printf("DATA -> \"%s\"\n", (char *)ft_list_last(list)->data);
	printf("NEXT -> %p\n", ft_list_last(list)->next);
	printf("------------------------------\n");
	temp = list;
	printf("--------/*SORTD LIST*/--------\n");
	printf("------------------------------\n");
	i = 0;
	while (temp)
	{
		printf("%d: @MEM -> %p\n", i + 1, temp);
		printf("%d: DATA -> \"%s\"\n", i + 1, (char *)temp->data);
		printf("%d: NEXT -> %p\n", i + 1, temp->next);
		printf("------------------------------\n");
		temp = temp->next;
		i++;
	}
	print_list_at(list);
	print_list_foreach(list);
	print_list_forif(list);
	print_find(list);
//	print_list_remif(list);
	printf("---------/*END LIST*/---------\n");
	printf("------------------------------\n\n");
}

int	main(void)
{
	int		size = 4;
	char	create_data[] = "General Kenobi!";
	char	push_front_data[] = "Hello there!";
	char	push_back_data[] = "Control your insolence, Anakin.";
	char	**strs = (char **) malloc(size * sizeof(char *));
	char	str0[] = "Mask!";
	char	str1[] = "No ";
	char	str2[] = "Mask? ";
	char	str3[] = "No ";
	strs[0] = str0;
	strs[1] = str1;
	strs[2] = str2;
	strs[3] = str3;
	t_list	*list = 0;
	t_list	*strs_list = 0;

	list = ft_create_elem(create_data);
	ft_list_push_front(&list, push_front_data);
	ft_list_push_back(&list, push_back_data);
	strs_list = ft_list_push_strs(size, strs);
	print_list(list);
	ft_list_reverse(&list);
	print_list_rev(list);
	print_strs(strs_list);
	ft_list_merge(&list, strs_list);
	print_list_merge(list);
	ft_list_sort(&list, ft_strcmp);
	print_list_sort(list);
	ft_list_clear(list, free);
//	ft_list_clear(strs_list, free);
	free(strs);
	return (0);
}
