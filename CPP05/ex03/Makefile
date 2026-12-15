# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: jegerman <marvin@42.fr>                    +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2026/01/27 16:55:45 by jegerman          #+#    #+#              #
#    Updated: 2026/12/15 22:07:40 by jegerman         ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

NAME := intern

CXX := c++
CXXFLAGS := -Wall -Wextra -Werror -std=c++98

SRCS_DIR := srcs
INCL_DIR := includes

CXXFLAGS += -I$(INCL_DIR)

SRCS := $(SRCS_DIR)/main.cpp
SRCS += $(SRCS_DIR)/Bureaucrat.cpp
SRCS += $(SRCS_DIR)/AForm.cpp
SRCS += $(SRCS_DIR)/ShrubberyCreationForm.cpp
SRCS += $(SRCS_DIR)/RobotomyRequestForm.cpp
SRCS += $(SRCS_DIR)/PresidentialPardonForm.cpp
SRCS += $(SRCS_DIR)/Intern.cpp

OBJS := $(SRCS:.cpp=.o)

all: $(NAME)

$(NAME): $(OBJS)
	$(CXX) $(CXXFLAGS) -o $@ $^

clean:
	rm -f $(OBJS)

fclean: clean
	rm -f $(NAME)

re: fclean all

.SILENT: clean fclean
.PHONY: all clean fclean re
