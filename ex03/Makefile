# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: notjustlaw <notjustlaw@student.42.fr>      +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2026/08/12 13:22:14 by notjustlaw        #+#    #+#              #
#    Updated: 2026/08/12 13:27:26 by notjustlaw       ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

NAME    = ex03

CXX     = c++
CXXFLAGS= -Wall -Wextra -Werror -std=c++98

SRCS    = main.cpp \
          Bureaucrat.cpp \
          AForm.cpp \
          ShrubberyCreationForm.cpp \
          RobotomyRequestForm.cpp \
          PresidentialPardonForm.cpp \
          Intern.cpp

OBJS    = $(SRCS:.cpp=.o)

INCS    = Bureaucrat.hpp \
          AForm.hpp \
          ShrubberyCreationForm.hpp \
          RobotomyRequestForm.hpp \
          PresidentialPardonForm.hpp \
          Intern.hpp

RM      = rm -f

all: $(NAME)

$(NAME): $(OBJS)
	$(CXX) $(CXXFLAGS) $(OBJS) -o $(NAME)

%.o: %.cpp $(INCS)
	$(CXX) $(CXXFLAGS) -c $< -o $@

clean:
	$(RM) $(OBJS)
	$(RM) *_shrubbery

fclean: clean
	$(RM) $(NAME)

re: fclean all

.PHONY: all clean fclean re