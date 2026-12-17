/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jegerman <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/19 20:44:31 by jegerman          #+#    #+#             */
/*   Updated: 2026/12/17 22:44:48 by jegerman         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Intern.hpp"

void	TestInvalidFormCreationViaIntern()
{
	Intern	someRandomIntern;
	AForm	*sspr;

	sspr = someRandomIntern.makeForm("super saiyan promotion request", "Goku");
	if (sspr)
	{
		cout << "=> " << *sspr << endl;
		delete sspr;	
	}
}

void	TestRobotomyRequestFormCreationViaIntern()
{
	Intern	someRandomIntern;
	AForm	*rrf;

	rrf = someRandomIntern.makeForm("robotomy request", "Bender");
	if (rrf)
	{
		cout << "=> " << *rrf << endl;
		delete rrf;	
	}
}

void	TestShrubberyFormCreationViaIntern()
{
	Intern	someRandomIntern;
	AForm	*srf;

	srf = someRandomIntern.makeForm("shrubbery creation", "Garden");
	if (srf)
	{
		cout << "=> " << *srf << endl;
		delete srf;	
	}
}

void	TestPresidentialPardonFormCreationViaIntern()
{
	Intern	someRandomIntern;
	AForm	*ppf;

	ppf = someRandomIntern.makeForm("presidential pardon", "Minister");
	if (ppf)
	{
		cout << "=> " << *ppf << endl;
		delete ppf;	
	}
}

int	main()
{
	TestInvalidFormCreationViaIntern();
	cout << endl;
	TestRobotomyRequestFormCreationViaIntern();
	cout << endl;
	TestShrubberyFormCreationViaIntern();
	cout << endl;
	TestPresidentialPardonFormCreationViaIntern();
	return (0);
}
