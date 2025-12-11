/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   iter.h                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: nluchini <nluchini@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/10 20:18:19 by nluchini          #+#    #+#             */
/*   Updated: 2025/12/11 12:46:08 by nluchini         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef INTER_H
#define INTER_H

#include <iostream>

template <typename T>
void iter(T *array, std::size_t length, void (*func)(T &))
{
	// std::cout << "\nTemplate non-const called" << std::endl;
	for (size_t i = 0; i < length; ++i)
	{
		func(array[i]);
	}
}

template <typename T>
void iter(const T *array, std::size_t length, void (*func)(const T &))
{
	// std::cout << "\nTemplate const called" << std::endl;
	for (size_t i = 0; i < length; ++i)
	{
		func(array[i]);
	}
}

template <typename T>
void print_element(T &elem)
{
    std::cout << elem << " ";
}

template <typename T>
void print_element(const T &elem)
{
    std::cout << elem << " ";
}

#endif