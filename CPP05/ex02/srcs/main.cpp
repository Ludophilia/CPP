/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jegerman <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/19 20:44:31 by jegerman          #+#    #+#             */
/*   Updated: 2026/12/05 23:05:38 by jegerman         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

// #include "../includes/Bureaucrat.hpp"
// #include "AForm.hpp"
#include "ShrubberyCreationForm.hpp"

int	main()
{
	// cout << "Ca marche" << endl;
	ShrubberyCreationForm	form("home");

	cout << form << endl;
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
