/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jegerman <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/19 20:44:31 by jegerman          #+#    #+#             */
/*   Updated: 2026/12/04 21:08:03 by jegerman         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../includes/Bureaucrat.hpp"
#include "AForm.hpp"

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

// void	testTooHighGradeExecFormConstructor()
// {
// 	try
// 	{
// 		Form	laissezPasserA38("A38", 1, 0);
// 	}
// 	catch (const Form::GradeTooHighException &e)
// 	{
// 		cerr << "❌ Error: " << e.what() << endl;
// 	}
// }

// void	testTooLowGradeSignFormConstructor()
// {
// 	try
// 	{
// 		Form	laissezPasserA38("A38", 152, 1);
// 	}
// 	catch (const Form::GradeTooLowException &e)
// 	{
// 		cerr << "❌ Error: " << e.what() << endl;
// 	}
// }

// void	testTooHighGradeSignFormConstructor()
// {
// 	try
// 	{
// 		Form	laissezPasserA38("A38", 0, 1);
// 	}
// 	catch (const Form::GradeTooHighException &e)
// 	{
// 		cerr << "❌ Error: " << e.what() << endl;
// 	}
// }

// void	testFormOstreamOverloadOperator()
// {
// 	try
// 	{
// 		Form	laissezPasserA38("A38", 5, 10);

// 		cout << laissezPasserA38 << endl;
// 	}
// 	catch (const exception &e)
// 	{
// 		cerr << "❌ Error: " << e.what() << endl;
// 	}
// }

// void	testInvalidFormSignature()
// {
// 	try
// 	{
// 		Form		laissezPasserA38("A38", 5, 10);
// 		Bureaucrat	hautFonctionnaire("Levasseur", 6);

// 		hautFonctionnaire.signForm(laissezPasserA38);
// 		cout << laissezPasserA38 << endl;
// 	}
// 	catch (const exception &e)
// 	{
// 		cerr << e.what() << endl;
// 	}
// }

// void	testvalidFormSignature()
// {
// 	try
// 	{
// 		Form		laissezPasserA38("A38", 5, 10);
// 		Bureaucrat	president("MacronZX", 1); // Not even his final form

// 		president.signForm(laissezPasserA38);
// 		cout << laissezPasserA38 << endl;
// 	}
// 	catch (const exception &e)
// 	{
// 		cerr << e.what() << endl;
// 	}
// }

int	main()
{
	cout << "Ca marche" << endl;
	// testTooLowGradeExecFormConstructor();
	// testTooHighGradeExecFormConstructor();
	// testTooLowGradeSignFormConstructor();
	// testTooHighGradeSignFormConstructor();

	// testFormOstreamOverloadOperator();
	// testInvalidFormSignature();
	// testvalidFormSignature();
}
