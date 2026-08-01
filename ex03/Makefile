# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: jhvalenc <jhvalenc@student.42urduliz.com>  +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2026/07/17 14:34:46 by jhvalenc          #+#    #+#              #
#    Updated: 2026/08/01 13:19:01 by jhvalenc         ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

NAME        = diamondtrap

CXXFLAGS    = -Wall -Wextra -Werror -Wshadow -std=c++98

SRCS        = ClapTrap.cpp \
	      ScavTrap.cpp \
	      FragTrap.cpp \
	      DiamondTrap.cpp \
	      main.cpp

OBJS        = $(SRCS:.cpp=.o)

all: $(NAME)

$(NAME): $(OBJS)
	$(CXX) $(CXXFLAGS) $(OBJS) -o $(NAME)

%.o: %.cpp
	$(CXX) $(CXXFLAGS) -c $< -o $@

clean:
	rm -f $(OBJS)

fclean: clean
	rm -f $(NAME)

re: fclean all

.PHONY: all clean fclean re
