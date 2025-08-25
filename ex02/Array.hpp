/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Array.hpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: feljourb <feljourb@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/24 17:46:16 by feljourb          #+#    #+#             */
/*   Updated: 2025/08/25 00:32:01 by feljourb         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef ARRAY_HPP
#define ARRAY_HPP

#include <iostream>
#include <stdexcept>
#include <cstdlib>
#include <ctime>

template <typename T>
class Array {
private:
	T* data;
	unsigned int _size;
public:
	//OFC
	Array() : data(NULL), _size(0) {}
	Array(unsigned int n) : _size(n) {
		if (n == 0)
			data = NULL;
		else
			data = new T[n]();
	}
	Array(const Array& other) : _size(other._size) {
		if (_size == 0)
			data = NULL;
		else
		{
			data = new T[_size];
			for (unsigned int i = 0; i < _size; i++)
				data[i] = other.data[i];
		}
	}
	Array& operator=(const Array& other){
		if (this != &other)
		{
			delete[] data;
			_size = other._size;
			if (_size == 0)
				data = NULL;
			else {
				data = new T[_size];
				for (unsigned int i = 0; i < _size; i++)
					data[i] = other.data[i];
			}
		}
		return *this;
	}
	~Array() {
		delete[] data;
	}
	// the subscript operator[]
	T& operator[](unsigned int i) {
		if (i >= _size)
			throw std::out_of_range("bad index");
		return data[i];
	}
	const T& operator[](unsigned int i) const {
		if (i >= _size)
			throw std::out_of_range("bad index");
		return data[i];
	}
	unsigned int size() const {
		return _size;
	}
} ;

#endif