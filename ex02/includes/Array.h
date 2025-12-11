/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Array.h                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: nluchini <nluchini@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/10 21:23:11 by nluchini          #+#    #+#             */
/*   Updated: 2025/12/11 15:40:07 by nluchini         ###   ########.fr       */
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
    Array()
	{
		_capasity = 8;
		_size = 0;
		_array = new T[_capasity];
	}

    Array(std::size_t n)
	{
		_capasity = n;
		_size = 0;
		_array = new T[_capasity];	
	}

    Array(const Array& other)
	{
		_capasity = other._capasity;
		_size = other._size;
		_array = new T[_capasity];
		for (std::size_t i = 0; i < _size; i++)
			_array[i] = other._array[i];
	}
	
    Array& operator=(const Array& other)
	{
		if (this != &other)
		{
			delete[] _array;
			_capasity = other._capasity;
			_size = other._size;
			_array = new T[_capasity];
			for (std::size_t i = 0; i < _size; i++)
				_array[i] = other._array[i];
		}
		return *this;
	}

    ~Array()
	{
		delete[] _array;
	}

	std::size_t size() const
	{
		return _size;
	}

	std::size_t capacity() const
	{
		return _capasity;
	}

    T& operator[](std::size_t index)
	{
		if (index >= _capasity)
			throw std::out_of_range("Index out of bounds");
		return _array[index];
	}

    const T& operator[](std::size_t index) const
	{
		if (index >= _capasity)
			throw std::out_of_range("Index out of bounds");
		return _array[index];
	}
};


#endif