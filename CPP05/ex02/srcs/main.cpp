/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jegerman <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/19 20:44:31 by jegerman          #+#    #+#             */
/*   Updated: 2026/12/09 23:24:22 by jegerman         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ShrubberyCreationForm.hpp"
#include "RobotomyRequestForm.hpp"
#include "PresidentialPardonForm.hpp"

int	main()
{
	ShrubberyCreationForm		sForm("home");
	RobotomyRequestForm			rForm("Robsaka");
	PresidentialPardonForm		pForm("He");

	sForm._executeFormAction();
	rForm._executeFormAction();
	pForm._executeFormAction();
}
