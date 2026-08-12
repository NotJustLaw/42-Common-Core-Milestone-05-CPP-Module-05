/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: notjustlaw <notjustlaw@student.42.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/08/12 13:16:16 by notjustlaw        #+#    #+#             */
/*   Updated: 2026/08/12 13:16:21 by notjustlaw       ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Bureaucrat.hpp"
#include "ShrubberyCreationForm.hpp"
#include "RobotomyRequestForm.hpp"
#include "PresidentialPardonForm.hpp"
#include <cstdlib>
#include <ctime>

int main() {
    srand(time(NULL));

    Bureaucrat boss("Boss", 1);
    Bureaucrat intern("Intern", 140);
    
    ShrubberyCreationForm tree("Home");
    RobotomyRequestForm robot("Bender");
    PresidentialPardonForm pardon("Ford Prefect");

    std::cout << "\n--- Testing Shrubbery ---" << std::endl;
    intern.executeForm(tree); // Will fail (not signed)
    intern.signForm(tree);
    intern.executeForm(tree); // Will fail (grade 140 > 137)
    boss.executeForm(tree);   // Will succeed

    std::cout << "\n--- Testing Robotomy ---" << std::endl;
    boss.signForm(robot);
    boss.executeForm(robot);
    boss.executeForm(robot); // Try a few times to see 50/50 chance

    std::cout << "\n--- Testing Pardon ---" << std::endl;
    boss.signForm(pardon);
    boss.executeForm(pardon);

    return 0;
}