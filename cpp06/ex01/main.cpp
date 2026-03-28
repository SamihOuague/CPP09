/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: souaguen <souaguen@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/14 09:27:54 by souaguen          #+#    #+#             */
/*   Updated: 2025/12/14 09:28:06 by souaguen         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Serializer.hpp"
#include <iostream>

int	main(void)
{
    Data        test;
    Data        *out;
    uintptr_t   raw;

    test.value = 42;
    raw = Serializer::serialize(&test);
    out = Serializer::deserialize(raw);
    std::cout << &test << " => " << test.value << std::endl;
    std::cout << std::hex << "0x" << raw << " => " << std::dec << raw << std::endl;
    std::cout << out << " => " << (*out).value << std::endl;
	return (0);
}
