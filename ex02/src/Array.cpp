/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Array.cpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: nluchini <nluchini@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/10 21:46:50 by nluchini          #+#    #+#             */
/*   Updated: 2025/12/10 21:47:29 by nluchini         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../includes/Array.h"
#include <iostream>

template <typename T>
Array<T>::Array()
{
	_size = 0;
	_capasity = 8;
	_array = new T[_capasity]();
}

template <typename T>
Array<T>::Array(std::size_t n)
{
	_size = 0;
	_capasity = n;
	if (n <= 0)
		_capasity = 8;	
	_array = new T[_capasity]();
}

Array(const Array& other) :
	_size(other._size),
	_capasity(other._capasity),
{
	_array = new T[other._capasity];
	if (_size > 0)
	{
		for (std::size_t i = 0; i < _size; ++i)
			_array[i] = other._array[i];
	}
}

// Copy assignment operator: deep copy, strong exception safety
Array& operator=(const Array& other)
{
	if (this == &other)
		return *this;

	T* newArray = NULL;
	if (other._size > 0)
	{
		newArray = new T[other._size];
		for (std::size_t i = 0; i < other._size; ++i)
			newArray[i] = other._array[i];
	}

	delete[] _array;
	_array = newArray;
	_size  = other._size;

	return *this;
}

// Destructor
~Array()
{
	delete[] _array;
}

// size() – does not modify the object
std::size_t size() const
{
	return _size;
}

// Subscript operator with bounds checking (non-const)
T& operator[](std::size_t index)
{
	if (index >= _size)
		throw std::out_of_range("Array index out of range");
	return _array[index];
}

// Subscript operator with bounds checking (const)
const T& operator[](std::size_t index) const
{
	if (index >= _size)
		throw std::out_of_range("Array index out of range");
	return _array[index];
}