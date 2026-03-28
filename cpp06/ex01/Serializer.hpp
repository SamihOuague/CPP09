/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Serializer.hpp                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: souaguen <souaguen@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/12 13:37:50 by souaguen          #+#    #+#             */
/*   Updated: 2025/12/14 09:19:26 by souaguen         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdint.h>
#ifndef SERIALIZER_HPP
# define SERIALIZER_HPP

struct Data
{
	uintptr_t	value;
};

class	Serializer
{
	public:
		Serializer();
		Serializer(Serializer const &);
		Serializer &	operator=(Serializer const &);
		virtual ~Serializer()=0;
		static uintptr_t	serialize(Data *);
		static Data*		deserialize(uintptr_t);
};
#endif
