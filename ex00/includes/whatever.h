/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   whatever.h                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: nluchini <nluchini@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/10 20:02:19 by nluchini          #+#    #+#             */
/*   Updated: 2025/12/28 13:54:38 by nluchini         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef WHATEVER_H
#define WHATEVER_H

template <typename T>
void swap(T &a, T &b)
{
	T temp = a;
	a = b;
	b = temp;
}

template <typename T>
const T&min(const T&a, const T&b)
{
	return (a < b ? a : b);
}

template <typename T>
const T&max(const T&a, const T&b)
{
	return (a > b ? a : b);
}

#endif