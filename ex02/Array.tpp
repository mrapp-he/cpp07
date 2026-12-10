/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Array.tpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mrapp-he <mrapp-he@student.42lisboa.com>   +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/07 17:22:03 by mrapp-he          #+#    #+#             */
/*   Updated: 2026/12/03 19:16:43 by mrapp-he         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Array.hpp"

template <typename T>
Array<T>::Array(void) : _array(0), _size(0) {}

template <typename T>
Array<T>::Array(unsigned int n) : _array(new T[n]), _size(n) {}

template <typename T>
Array<T>::Array(const Array& other) : _array(new T[other._size]), _size(other._size) {
	for (unsigned int i = 0; i < this->_size; ++i)
		this->_array[i] = other._array[i];
}

template <typename T>
Array<T>& Array<T>::operator=(const Array& other) {
	if (this != &other) {
		T* new_array = new T[other._size];
		for (unsigned int i = 0; i < other._size; ++i)
			new_array[i] = other._array[i];
		delete[] this->_array;
		this->_array = new_array;
		this->_size = other._size;
	}
	return (*this);
}

template <typename T>
Array<T>::~Array(void) {
	delete[] this->_array;
}

template <typename T>
T& Array<T>::operator[](unsigned int index) {
	if (index >= this->_size)
		throw std::exception();
	return (this->_array[index]);
}

template <typename T>
const T& Array<T>::operator[](unsigned int index) const {
	if (index >= this->_size)
		throw std::exception();
	return (this->_array[index]);
}

template <typename T>
unsigned int Array<T>::size(void) const {
	return (this->_size);
}