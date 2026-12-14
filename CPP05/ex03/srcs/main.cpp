/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jegerman <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/19 20:44:31 by jegerman          #+#    #+#             */
/*   Updated: 2026/12/11 22:51:52 by jegerman         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../includes/ShrubberyCreationForm.hpp"
#include "../includes/RobotomyRequestForm.hpp"
#include "../includes/PresidentialPardonForm.hpp"

void	testShrubberyFormLifecycle()
{
	ShrubberyCreationForm		shrubberyForm("Garden");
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
	PresidentialPardonForm		pardonForm("Target"); // I don't know sh*t about the
	Bureaucrat					minister("Minister", 6); // hitchhiker's guide to the galaxy...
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
