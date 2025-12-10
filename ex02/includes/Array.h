/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Array.h                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: nluchini <nluchini@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/10 21:23:11 by nluchini          #+#    #+#             */
/*   Updated: 2025/12/10 21:48:30 by nluchini         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef __ARRAY_H
#define __ARRAY_H

template <typename T>
class Array
{
private:
	std::size_t _capasity;
    std::size_t _size;
    T*          _array;

public:
    Array();

    Array(std::size_t n);

    Array(const Array& other);
	
    Array& operator=(const Array& other);

    ~Array();
    
	std::size_t size() const;

    T& operator[](std::size_t index);

    const T& operator[](std::size_t index) const;
};


#endif