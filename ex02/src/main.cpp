/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: nluchini <nluchini@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/18 12:22:35 by nluchini          #+#    #+#             */
/*   Updated: 2025/12/10 20:31:26 by nluchini         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <iostream>
#include <string>
#include "../includes/iter.h"

// ===== Functions required by the subject =====

void int_test(int &value)
{
    value *= 2;
}

void long_test(long &value)
{
    std::cout << "[long: " << value << "] ";
}

void const_long_test(const long &value)
{
    std::cout << "[Const long: " << value << "] ";
}

void double_test(double &value)
{
    value += 0.5;
}

void string_test(std::string &value)
{
    value = "[" + value + "]";
}

int main()
{
    // ===== int tests =====
    {
        int arr[] = {1, 2, 3, 4, 5};
        std::size_t const len = sizeof(arr) / sizeof(arr[0]);

        std::cout << "int array before int_test: ";
        ::iter(arr, len, print_element<int>);
        std::cout << std::endl;

        ::iter(arr, len, int_test);

        std::cout << "int array after int_test:  ";
        ::iter(arr, len, print_element<int>);
        std::cout << std::endl << std::endl;
    }

    // ===== long tests (const array, const-ref function) =====
    {
        long arr[] = {10L, 20L, 30L, 40L};
        std::size_t const len = sizeof(arr) / sizeof(arr[0]);

        std::cout << "long array with print_element: ";
        ::iter(arr, len, print_element<long>);
        std::cout << std::endl;
		
        std::cout << "long array with long_test:     ";
        ::iter(arr, len, long_test);
        std::cout << std::endl << std::endl;
    }

	// ===== const long tests (const array, const-ref function) =====
    {
        const long arr[] = {-10L, -20L, -30L, -40L};
        std::size_t const len = sizeof(arr) / sizeof(arr[0]);

        std::cout << "long const array with print_element: ";
        ::iter(arr, len, print_element<const long>);
        std::cout << std::endl;

        std::cout << "long const array with long_test:     ";
        ::iter(arr, len, const_long_test);
        std::cout << std::endl << std::endl;
    }
	
    // ===== double tests =====
    {
        double arr[] = {0.0, 1.1, 2.2, 3.3};
        std::size_t const len = sizeof(arr) / sizeof(arr[0]);

        std::cout << "double array before double_test: ";
        ::iter(arr, len, print_element<double>);
        std::cout << std::endl;

        ::iter(arr, len, double_test);

        std::cout << "double array after double_test:  ";
        ::iter(arr, len, print_element<double>);
        std::cout << std::endl << std::endl;
    }

    // ===== std::string tests =====
    {
        std::string arr[] = {"hello", "world", "iter", "template"};
        std::size_t const len = sizeof(arr) / sizeof(arr[0]);

        std::cout << "string array before string_test: ";
        ::iter(arr, len, print_element<std::string>);
        std::cout << std::endl;

        ::iter(arr, len, string_test);

        std::cout << "string array after string_test:  ";
        ::iter(arr, len, print_element<std::string>);
        std::cout << std::endl << std::endl;
    }

    return 0;
}