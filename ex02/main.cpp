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

int main(int, char**)
{
	std::cout << PUR "Empty Array" NCL << std::endl;
	Array<int> emptyArray;
	std::cout << "emptyArray size: " << emptyArray.size() << std::endl;
	
	std::cout << PUR << std::endl << "Out of Bounce" << NCL << std::endl;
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
	std::cout << "intArray size: " << intArray.size() << std::endl;
	std::cout << "intArray: ";
	for (int i = 0; i < 5; i++)
		std::cout << intArray[i] << " ";
	std::cout << std::endl;

	std::cout << PUR << std::endl << "Double Array" << NCL << std::endl;
	Array<double> doubleArray(10);
	for (int i = 0; i < 10; i++)
		doubleArray[i] = i / 2.0;
	std::cout << "doubleArray size: " << doubleArray.size() << std::endl;
	std::cout << "doubleArray: ";
	for (int i = 0; i < 10; i++)
		std::cout << doubleArray[i] << " ";
	std::cout << std::endl;

	std::cout << PUR << std::endl << "Copy Constructor using int array" << NCL << std::endl;
    Array<int> intArrayCopy(intArray);
    std::cout << "intArrayCopy size: " << intArrayCopy.size() << std::endl;
    std::cout << "intArrayCopy: ";
	for (int i = 0; i < 5; i++)
        std::cout << intArrayCopy[i] << " ";
    std::cout << std::endl;

    std::cout << PUR << std::endl << "Assignment Operator using double array" << NCL << std::endl;
    Array<double> doubleArrayAssignment = doubleArray;
    std::cout << "doubleArrayAssignment size: " << doubleArrayAssignment.size() << std::endl;
    std::cout << "doubleArrayAssignment: ";
	for (int i = 0; i < 10; i++)
        std::cout << doubleArrayAssignment[i] << " ";
    std::cout << std::endl;

    std::cout << PUR << std::endl << "Const Instance" << NCL << std::endl;
	const Array<int> constIntArray(intArray);
	std::cout << "constIntArray size: " << constIntArray.size() << std::endl;
	std::cout << "constIntArray: ";
	for (int i = 0; i < 5; i++)
		std::cout << constIntArray[i] << " ";
	std::cout << std::endl;

    std::cout << PUR << std::endl << "Complex Array Type from own struct" << NCL << std::endl;
	Array<s_test> structArray(6);
	for (int i = 0; i < 6; i++)
	{
		structArray[i].a = i;
		structArray[i].b = 'a' + i;
	}
	std::cout << "structArray size: " << structArray.size() << std::endl;
	std::cout << "structArray: ";
	for (int i = 0; i < 6; i++)
		std::cout << structArray[i].a << structArray[i].b << " ";
	std::cout << std::endl;

	return (0);
}
