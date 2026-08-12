/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: notjustlaw <notjustlaw@student.42.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/06/11 11:46:58 by notjustlaw        #+#    #+#             */
/*   Updated: 2026/08/12 12:28:21 by notjustlaw       ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Bureaucrat.hpp"
#include "Form.hpp"

int main() {
    try {
        Bureaucrat highLevel("CEO", 1);
        Bureaucrat lowLevel("Intern", 150);

        Form easyForm("28B", 150, 150);
        Form hardForm("28C", 1, 1);

        std::cout << highLevel << std::endl;
        std::cout << lowLevel << std::endl;
        std::cout << easyForm << std::endl;
        std::cout << hardForm << std::endl;
        std::cout << "----------------------" << std::endl;

        lowLevel.signForm(easyForm);
        highLevel.signForm(hardForm);
        
        std::cout << "----------------------" << std::endl;
        lowLevel.signForm(hardForm);

    } catch (std::exception& e) {
        std::cout << "Init Exception: " << e.what() << std::endl;
    }

    return 0;
}