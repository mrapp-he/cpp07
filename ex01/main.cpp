/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mrapp-he <mrapp-he@student.42lisboa.com>   +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/06 13:28:16 by mrapp-he          #+#    #+#             */
/*   Updated: 2026/10/07 10:00:00 by assistant         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <iostream>
#include <string>
#include "iter.hpp"

void printInt(int &n) {
	std::cout << n << '\n';
}

void increment(int &n) {
	++n;
}

void printString(const std::string &s) {
	std::cout << s << '\n';
}

template <typename T>
void show(T const &x) {
	std::cout << x << '\n';
}

int main() {
	int tab[] = {0, 1, 2, 3, 4};
	std::size_t len = sizeof(tab) / sizeof(tab[0]);

	std::cout << "original ints:" << '\n';
	iter(tab, len, printInt);

	iter(tab, len, increment);
	std::cout << "after increment:" << '\n';
	iter(tab, len, printInt);

	std::string arr[] = {"hello", "world", "iter"};
	std::size_t slen = sizeof(arr) / sizeof(arr[0]);
	std::cout << "strings:" << '\n';
	iter(arr, slen, printString);

	std::cout << "using function template instantiation:" << '\n';
	iter(tab, len, show<int>);

	const std::string constArr[] = {"const", "array"};
	iter(constArr, 2, printString);

	return (0);
}