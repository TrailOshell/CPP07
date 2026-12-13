/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tsomchan <tsomchan@student.42bangkok.co    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/08 05:36:45 by tsomchan          #+#    #+#             */
/*   Updated: 2026/12/08 05:36:46 by tsomchan         ###   ########.fr       */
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
	std::cout << BLU "\tsize = " << CYN << array.size() << " ";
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
	std::cout << BLU "\tsize = " << CYN << array.size() << " ";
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

void print_header(std::string text)
{
	std::cout << GRN <<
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

	std::cout << PUR << std::endl << "Int Array" << NCL << std::endl;
	Array<int> intArray(5);
	for (int i = 0; i < 5; i++)
		intArray[i] = i;
	print_array(intArray, "intArray");

	std::cout << PUR << std::endl << "Double Array" << NCL << std::endl;
	Array<double> doubleArray(10);
	for (int i = 0; i < 10; i++)
		doubleArray[i] = i / 2.0;
	print_array(doubleArray, "doubleArray");
	std::cout << std::endl;

	std::cout << PUR << std::endl << "Copy Constructor using int array" << NCL << std::endl;
    Array<int> intArrayCopy(intArray);
	print_array(intArrayCopy, "intArrayCopy");

    std::cout << PUR << std::endl << "Assignment Operator using double array" << NCL << std::endl;
    Array<double> doubleArrayAssignment = doubleArray;
	print_array(doubleArrayAssignment, "doubleArrayAssignment");

    std::cout << PUR << std::endl << "Const Instance" << NCL << std::endl;
	const Array<int> constIntArray(intArray);
	print_array(constIntArray, "constIntArray");

    std::cout << PUR << std::endl << "Complex Array Type from own struct" << NCL << std::endl;
	Array<s_test> structArray(6);
	for (int i = 0; i < 6; i++)
	{
		structArray[i].a = i;
		structArray[i].b = 'a' + i;
	}
	print_s_test(structArray, "structArray");

	return (0);
}
