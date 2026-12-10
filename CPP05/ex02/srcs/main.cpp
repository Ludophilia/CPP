/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jegerman <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/19 20:44:31 by jegerman          #+#    #+#             */
/*   Updated: 2026/12/11 00:27:57 by jegerman         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ShrubberyCreationForm.hpp"
#include "RobotomyRequestForm.hpp"
#include "PresidentialPardonForm.hpp"

void	testShrubberyFormLifecycle()
{
	ShrubberyCreationForm		shrubberyForm("garden");
	Bureaucrat					chiefGardener("Chief Gardener", 127);
	Bureaucrat					gardener("Gardener", 146);

	gardener.signForm(shrubberyForm);
	chiefGardener.executeForm(shrubberyForm);
	chiefGardener.signForm(shrubberyForm);
	chiefGardener.executeForm(shrubberyForm);
	gardener.executeForm(shrubberyForm);
}

void	testRobotomyFormLifecycle()
{
	RobotomyRequestForm			robotomyForm("Robsaka");
	Bureaucrat					surgeon("Surgeon", 45);
	Bureaucrat					juniorSurgeon("Junior Surgeon", 72);

	juniorSurgeon.executeForm(robotomyForm);
	surgeon.executeForm(robotomyForm);
	juniorSurgeon.signForm(robotomyForm);
	surgeon.signForm(robotomyForm);
	juniorSurgeon.executeForm(robotomyForm);
	surgeon.executeForm(robotomyForm);
}

void	testPresidentialPardonFormLifecycle()
{
	PresidentialPardonForm		pardonForm("target"); // I don't know sh*t about the
	Bureaucrat					minister("minister", 6); // hitchhiker's guide to the galaxy...
	Bureaucrat					president("Zaphod Beeblebrox", 1);

	minister.executeForm(pardonForm);
	president.executeForm(pardonForm);
	minister.signForm(pardonForm);
	minister.executeForm(pardonForm);
	president.executeForm(pardonForm);
}

int	main()
{
	testShrubberyFormLifecycle();
	cout << endl;
	testRobotomyFormLifecycle();
	cout << endl;
	testPresidentialPardonFormLifecycle();
}
