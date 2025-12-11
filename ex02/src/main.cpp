/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: nluchini <nluchini@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/18 12:22:35 by nluchini          #+#    #+#             */
/*   Updated: 2025/12/11 15:41:17 by nluchini         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <iostream>
#include <string>
#include "../includes/Array.h"

template <typename T>
void printArray(const Array<T>& arr, const std::string& name)
{
    std::cout << name << " (size=" << arr.size() << "): ";
    for (std::size_t i = 0; i < arr.size(); ++i)
        std::cout << arr[i] << " ";
    std::cout << std::endl;
}

static void test_int_array()
{
    std::cout << "===== int Array tests =====" << std::endl;

    Array<int> a(5);
    for (std::size_t i = 0; i < a.size(); ++i)
        a[i] = static_cast<int>(i * 10);

    printArray(a, "a");

    Array<int> b(a);
    b[0] = 999;
    printArray(a, "a after modifying b");
    printArray(b, "b (copy of a)");

    Array<int> c;
    c = a;
    c[1] = 777;
    printArray(a, "a after modifying c");
    printArray(c, "c (assigned from a)");

    try
    {
        std::cout << "Trying a[5] (out of bounds)..." << std::endl;
        a[5] = 42;
    }
    catch (const std::exception& e)
    {
        std::cout << "Caught exception: " << e.what() << std::endl;
    }

    std::cout << std::endl;
}

static void test_double_array()
{
    std::cout << "===== double Array tests =====" << std::endl;

    Array<double> d(3);
    for (std::size_t i = 0; i < d.size(); ++i)
        d[i] = 0.5 * static_cast<double>(i);

    printArray(d, "d");

    Array<double> e(d);
    e[2] = 42.42;
    printArray(d, "d after modifying e");
    printArray(e, "e (copy of d)");

    std::cout << std::endl;
}

static void test_string_array()
{
    std::cout << "===== std::string Array tests =====" << std::endl;

    Array<std::string> s(3);
    s[0] = "hello";
    s[1] = "array";
    s[2] = "template";

    printArray(s, "s");

    Array<std::string> t(s);
    t[1] = "world";
    printArray(s, "s after modifying t");
    printArray(t, "t (copy of s)");

    std::cout << std::endl;
}

static void test_default_ctor_and_const()
{
    std::cout << "===== default ctor & const Array tests =====" << std::endl;

    Array<int> empty;
    std::cout << "empty.size() = " << empty.size() << std::endl;

    Array<int> base(4);
    for (std::size_t i = 0; i < base.size(); ++i)
        base[i] = static_cast<int>(i + 1);

    const Array<int> constBase(base);
    printArray(constBase, "constBase");

    int x = constBase[0];
    std::cout << "constBase[0] = " << x << std::endl;

    // Writing to constBase[0] would NOT compile 
    // constBase[0] = 10;

    try
    {
        std::cout << "Trying constBase[10] (out of bounds)..." << std::endl;
        int y = constBase[10]; // should throw
        (void)y;
    }
    catch (const std::exception& e)
    {
        std::cout << "Caught exception: " << e.what() << std::endl;
    }

    std::cout << std::endl;
}

int main()
{
    test_int_array();
    test_double_array();
    test_string_array();
    test_default_ctor_and_const();
    return 0;
}
