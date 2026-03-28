# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    canonical.sh                                       :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: souaguen <souaguen@student.42.fr>          +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2025/12/12 13:31:23 by souaguen          #+#    #+#              #
#    Updated: 2025/12/14 07:34:20 by souaguen         ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

#!/bin/bash

directory=$1

convert()
{
	sed -E -e "s/Prototype/$1/g" -e "s/PROTOTYPE/$(echo -n $1 | tr 'a-z' 'A-Z')/g"
}

createHppFile()
{
	className=$(echo $1 | sed -E -e "s/.hpp//g")
	hppFile=$(cat Prototype.hpp | convert $className)
	cppFile=$(cat Prototype.cpp | convert $className)
	echo -e "$hppFile" > "$directory/$className".hpp
	echo -e "$cppFile" > "$directory/$className".cpp
}

words=$(ls $directory | grep -E -e ".+\.hpp")

for item in $words; do createHppFile $item ; done
