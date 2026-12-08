/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jegerman <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/19 20:44:31 by jegerman          #+#    #+#             */
/*   Updated: 2026/12/08 23:41:41 by jegerman         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

// #include "../includes/Bureaucrat.hpp"
// #include "AForm.hpp"
#include "ShrubberyCreationForm.hpp"
#include "RobotomyRequestForm.hpp"

int	main()
{
	// cout << "Ca marche" << endl;
	// ShrubberyCreationForm	sForm("home");
	RobotomyRequestForm			rForm("Robsaka");

	// cout << form << endl;

	// long randMax = RAND_MAX;
	
	// randMax += 1;
	// cout << randMax % 2 << endl;
}

// void	testTooLowGradeExecFormConstructor()
// {
// 	try
// 	{
// 		Form	laissezPasserA38("A38", 1, 152);
// 	}
// 	catch (const Form::GradeTooLowException &e)
// 	{
// 		cerr << "❌ Error: " << e.what() << endl;
// 	}
// }
