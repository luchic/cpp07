/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   whatever.h                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: nluchini <nluchini@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/10 20:02:19 by nluchini          #+#    #+#             */
/*   Updated: 2025/12/10 20:16:15 by nluchini         ###   ########.fr       */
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
T &min(const T &a, const T &b)
{
	return const_cast<T &>(a < b ? a : b);
}

template <typename T>
T &max(const T &a, const T &b)
{
	return const_cast<T &>(a > b ? a : b);
}



#endif