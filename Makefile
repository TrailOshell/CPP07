# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: tsomchan <tsomchan@student.42bangkok.com>  +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2026/10/14 15:30:28 by tsomchan          #+#    #+#              #
#    Updated: 2026/12/17 20:44:50 by tsomchan         ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

all: 0 1 2

0: 00
00:
	make -C ex00/

1: 01
01: 
	make -C ex01/

2: 02
02:
	make -C ex02/

clean:
	@echo "$(RED) clean all"
	make clean -C ex00/
	make clean -C ex01/
	make clean -C ex02/

fclean:
	make fclean -C ex00/
	make fclean -C ex01/
	make fclean -C ex02/

re: fclean all

r: run
run: 0r 1r 2r

0r:
	make r -C ex00/

1r:
	make r -C ex01/

2r:
	make r -C ex02/

val: valgrind
valgrind:
	make val -C ex00/
	make val -C ex01/
	make val -C ex02/

.PHONY: all clean fclean re
.PHONY: r run 0r 1r 2r
.PHONY: val valgrind 0 00 1 01 2 02

d: debug
debug: 0d 1d 2d

0d: 0d1
0d1:
	make d -C ex00/
1d: 1d1
1d1:
	make d -C ex01/
2d: 2d1
2d1:
	make d -C ex02/

.PHONY: d debug 0d 0d1 1d 1d1 2d 2d1 