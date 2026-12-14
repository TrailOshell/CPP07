/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tsomchan <tsomchan@student.42bangkok.co    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/08 05:36:45 by tsomchan          #+#    #+#             */
/*   Updated: 2026/12/14 22:15:23 by tsomchan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <iostream>
#include "Array.hpp"

// Struct for test "Complex Array Type from own struct"
struct s_test {
	int  a;
	char b;
};

template <typename T>
void print_array(const T &array, std::string text)
{
	std::cout << PUR << text;
	std::cout << BLU "\tsize = " << CYN << array.size() << "\t";
	std::cout << PUR << ": ";
	std::cout << PUR "{";
	for (size_t i = 0; i < array.size(); i++)
	{
		std::cout << CYN << array[i];
		if (i + 1 < array.size())
			std::cout << PUR << ", ";
	}
	std::cout << PUR "}";
	std::cout << NCL << std::endl;
}

void print_s_test(Array<s_test> const &array, std::string text)
{
	std::cout << PUR << text;
	std::cout << BLU "\tsize = " << CYN << array.size() << "\t";
	std::cout << PUR << ": ";
	std::cout << PUR "{";
	for (size_t i = 0; i < array.size(); i++)
	{
		std::cout << CYN << array[i].a;
		std::cout << YLW << array[i].b;
		if (i + 1 < array.size())
			std::cout << PUR << ", ";
	}
	std::cout << PUR "}";
	std::cout << NCL << std::endl;
}

void printRepeat(std::string text, int n, std::string color)
{
	std::cout << color;

	while (n--)
		std::cout << text;
}

void print_header(std::string text)
{
	int len = 80;
	std::string end = "=== == =";
	
	std::cout << PUR << text << " ";

	len -= text.length() + end.length();
	if (len >= 0)
		printRepeat("=", len, GRN);

	std::cout << GRN << end << NCL << std::endl;
}

int main(int, char**)
{
	std::cout << PUR "Empty Array" NCL << std::endl;
	Array<int> emptyArray;
	std::cout << BLU "emptyArray size: " << CYN << emptyArray.size() << std::endl;
	
	std::cout << PUR << std::endl << "Out of Bounds" << NCL << std::endl;
	try {
		std::cout << "emptyArray[5]: " << emptyArray[5] << std::endl;
	}
	catch (std::exception &e) {
		std::cout << e.what() << std::endl;
	}

	print_header("Int Array");
	Array<int> intArray(5);
	for (int i = 0; i < 5; i++)
		intArray[i] = i;
	print_array(intArray, "intArray");

	print_header("Double Array");
	Array<double> doubleArray(10);
	for (int i = 0; i < 10; i++)
		doubleArray[i] = i / 2.0;
	print_array(doubleArray, "doubleArray");
	std::cout << std::endl;

	print_header("Copy Constructor using int array");
    Array<int> intArrayCopy(intArray);
	print_array(intArrayCopy, "intArrayCopy");

    print_header("Assignment Operator using double array");
    Array<double> doubleArrayAssignment = doubleArray;
	print_array(doubleArrayAssignment, "doubleArrayAssignment");

    print_header("Const Instance");
	const Array<int> constIntArray(intArray);
	print_array(constIntArray, "constIntArray");

	print_header("Complex Array Type from own struct");
	Array<s_test> structArray(6);
	for (int i = 0; i < 6; i++)
	{
		structArray[i].a = i;
		structArray[i].b = 'a' + i;
	}
	print_s_test(structArray, "structArray");

	return (0);
}
