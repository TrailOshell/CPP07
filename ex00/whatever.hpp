/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   whatever.hpp                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tsomchan <tsomchan@student.42bangkok.co    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/07 03:07:32 by tsomchan          #+#    #+#             */
/*   Updated: 2026/12/18 02:14:30 by tsomchan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef WHATEVER_HPP
# define WHATEVER_HPP

# include<iostream>

// the subject says "using namespace" is forbidden. but declaring namespace itself should be fine.
// The point is to have a project with clear function call. it should be a good practice to give the function a namespace to avoid ambiguos call.
namespace whatever
{
	template<typename T>
	void swap(T &a, T &b)
	{
		T tmp = a;
		a = b;
		b = tmp;
	}

	template<typename T>
	T min(const T &a, const T &b)
	{
		if (a < b)
			return (a);
		else
			return (b);
	}

	template<typename T>
	T max(const T &a, const T &b)
	{
		if (a > b)
			return (a);
		else
			return (b);
	}

	# ifndef DEBUG_MODE
	#  define DEBUG_MODE	0
	# endif

	# define NCL		"\033[0m"
	# define BLK		"\033[0;30m"
	# define RED		"\033[0;31m"
	# define GRN		"\033[0;32m"
	# define YLW		"\033[0;33m"
	# define BLU		"\033[0;34m"
	# define PUR		"\033[0;35m"
	# define CYN		"\033[0;36m"
	# define WHT		"\033[0;37m"
}

#endif
