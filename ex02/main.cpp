/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tsomchan <tsomchan@student.42bangkok.com>  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/08 05:36:45 by tsomchan          #+#    #+#             */
/*   Updated: 2026/12/17 19:55:26 by tsomchan         ###   ########.fr       */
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
	std::cout << YLW << text;
	std::cout << BLU "\tsize = " << CYN << array.size() << "\t";
	std::cout << PUR << ": ";
	std::cout << PUR "{";
	for (size_t i = 0; i < array.size(); i++)
	{
		try {
			std::cout << CYN << array[i];
		}
		catch (std::exception &e) {
			std::cout << std::endl << YLW << e.what() << NCL << std::endl;
		}
		if (i + 1 < array.size())
			std::cout << PUR << ", ";
	}
	std::cout << PUR "}" << NCL << std::endl;
	std::cout << std::endl;
}

void print_s_test(Array<s_test> const &array, std::string text)
{
	std::cout << YLW << text;
	std::cout << BLU "\tsize = " << CYN << array.size() << "\t";
	std::cout << PUR << ": ";
	std::cout << PUR "{";
	for (size_t i = 0; i < array.size(); i++)
	{
		try {
			std::cout << CYN << array[i].a;
			std::cout << YLW << array[i].b;
		}
		catch (std::exception &e) {
			std::cout << std::endl << YLW << e.what() << NCL << std::endl;
		}
		if (i + 1 < array.size())
			std::cout << PUR << ", ";
	}
	std::cout << PUR "}" << NCL << std::endl;
	std::cout << std::endl;
}

void print_header(std::string text, std::string filler)
{
	std::string end = "=== == =";
	
	std::cout << PUR << text << " ";

	std::cout << GRN;
	int len = 80 - (text.length() + end.length()) + filler.length();
	if (len > 0)
		while (len--)
			std::cout << "=";

	std::cout << GRN << end << NCL << std::endl;
}

int main(int, char**)
{
	std::cout << PUR "===== " GRN "ex02" PUR " ================================================================= == =" << std::endl;
	std::cout << PUR "‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾‾" << std::endl;
	
	print_header(PUR "Empty Array", PUR);
	Array<int> emptyArray;
	std::cout << BLU "emptyArray size: " << CYN << emptyArray.size() << std::endl;
	std::cout << std::endl;
	
	print_header(PUR "Out of Bounds", PUR);
	try {
		std::cout << BLU "emptyArray[5]: " << CYN << emptyArray[5] << std::endl;
	}
	catch (std::exception &e) {
		std::cout << YLW << e.what() << NCL << std::endl;
	}
	std::cout << std::endl;

	print_header("Int Array", "");
	Array<int> intArray(5);
	try {
		for (int i = 0; i < 5; i++)
			intArray[i] = i;
	}
	catch (std::exception &e) {
		std::cout << YLW "for loop error: "  << e.what() << NCL << std::endl;
	}
	print_array(intArray, "intArray");

	print_header("Double Array", "");
	Array<double> doubleArray(10);
	try {
		for (int i = 0; i < 10; i++)
			doubleArray[i] = i / 2.0;
	}
	catch (std::exception &e) {
		std::cout << YLW "for loop error: "  << e.what() << NCL << std::endl;
	}
	print_array(doubleArray, "doubleArray");

	print_header("Int Array " CYN "from " YLW "Copy " PUR "Constructor", CYN YLW PUR);
    Array<int> intArrayCopy(intArray);
	print_array(intArrayCopy, "intArrayCopy");

    print_header("Double Array " CYN "from " YLW "Assignment " PUR "Operator", CYN YLW PUR);
    Array<double> doubleArrayAssignment = doubleArray;
	print_array(doubleArrayAssignment, "doubleArrayAssignment");

    print_header("Const Instance", "");
	const Array<int> constIntArray(intArray);
	print_array(constIntArray, "constIntArray");

	print_header("Complex Array Type " CYN "from " PUR "self struct", CYN PUR);
	Array<s_test> structArray(6);
	try {
		for (int i = 0; i < 6; i++)
		{
			structArray[i].a = i;
			structArray[i].b = 'a' + i;
		}
	}
	catch (std::exception &e) {
		std::cout << YLW "for loop error: "  << e.what() << NCL << std::endl;
	}
	print_s_test(structArray, "structArray");

	if (DEBUG_MODE >= 1)
	{
		print_header("Print " CYN "int * a = new int();", CYN);
		int * a = new int();
		std::cout << BLU << a << std::endl;
	}

	return (0);
}
