/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Array.tpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mrapp-he <mrapp-he@student.42lisboa.com>   +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/07 17:22:03 by mrapp-he          #+#    #+#             */
/*   Updated: 2026/10/14 18:27:57 by mrapp-he         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Array.hpp"

template <typename T>
Array<T>::Array(void) : array(new T[0]), _size(0) {}

template <typename T>
Array<T>::Array(unsigned int n) : array(new T[n]), _size(n) {}

template <typename T>
Array<T>::Array(const Array& other) : array(NULL), _size(0) {
	*this = other;
}

template <typename T>
Array<T>& Array<T>::operator=(const Array& other) {
	if (this != &other) {
		delete[] this->array;
		this->_size = other._size;
		this->array = new T[this->_size];
		for (unsigned int i = 0; i < this->_size; ++i)
			this->array[i] = other.array[i];
	}
	return (*this);
}

template <typename T>
Array<T>::~Array(void) {
	delete[] this->array;
}

template <typename T>
T& Array<T>::operator[](unsigned int index) {
	if (index >= this->_size)
		throw std::exception();
	return (this->array[index]);
}

template <typename T>
const T& Array<T>::operator[](unsigned int index) const {
	if (index >= this->_size)
		throw std::exception();
	return (this->array[index]);
}

template <typename T>
unsigned int Array<T>::size(void) const {
	return (this->_size);
}