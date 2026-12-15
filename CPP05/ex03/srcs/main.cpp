/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jegerman <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/19 20:44:31 by jegerman          #+#    #+#             */
/*   Updated: 2026/12/15 22:15:24 by jegerman         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Intern.hpp"

void	TestRobotomyRequestFormCreationViaIntern()
{
	Intern	someRandomIntern;
	AForm	*rrf;

	rrf = someRandomIntern.makeForm("robotomy request", "Bender");

	if (rrf)
		cout << *rrf << endl;
	else
		cerr << "Form creation has failed" << endl;

	delete rrf;
}

void	TestShrubberyFormCreationViaIntern()
{
	Intern	someRandomIntern;
	AForm	*srf;

	srf = someRandomIntern.makeForm("shrubbery creation", "Garden");

	if (srf)
		cout << *srf << endl;
	else
		cerr << "Form creation has failed" << endl;

	delete srf;
}

void	TestPresidentialPardonFormCreationViaIntern()
{
	Intern	someRandomIntern;
	AForm	*ppf;

	ppf = someRandomIntern.makeForm("presidential pardon", "Minister");

	if (ppf)
		cout << *ppf << endl;
	else
		cerr << "Form creation has failed" << endl;

	delete ppf;
}


int	main()
{
	TestRobotomyRequestFormCreationViaIntern();
	cout << endl;
	TestShrubberyFormCreationViaIntern();
	cout << endl;
	TestPresidentialPardonFormCreationViaIntern();
	return (0);
}
