/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: feljourb <feljourb@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/24 16:12:55 by feljourb          #+#    #+#             */
/*   Updated: 2025/08/24 17:20:34 by feljourb         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "iter.hpp"

template <typename T>
void printElem(const T& ele) {
	std::cout << ele << " ";
}

int	main() {
	// array of int type
	int arr[] = {1, 2 ,3, 4};
	::iter(arr, 4, printElem<int>);
	std::cout << "\n";

	// array of string type
	std::string chaines[] = {"chaine1", "chaine2", "chaine3"};
	::iter(chaines, 3, printElem<std::string>);
	std::cout << "\n";
	
	// array of double typr
	double d[] = {1.1, 2.0, 13.37};
	::iter(d, 3, printElem<double>);
	std::cout << "\n";
	
	return (0);
}
