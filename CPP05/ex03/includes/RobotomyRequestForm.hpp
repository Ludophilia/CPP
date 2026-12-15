/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   RobotomyRequestForm.hpp                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jegerman <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/04 23:24:23 by jegerman          #+#    #+#             */
/*   Updated: 2026/12/15 21:57:09 by jegerman         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef ROBOTOMYREQUESTFORM_HPP

# define ROBOTOMYREQUESTFORM_HPP

# include <string>
# include <iostream>
# include <cstdlib>
# include <ctime>
# include <new>

# include "AForm.hpp"

using std::cout;
using std::endl;
using std::time;
using std::srand;
using std::rand;
using std::nothrow;

class RobotomyRequestForm: public AForm
{
	public:

	static const char	*RFDefaultName, *RFDrillingNoises;
	static const int	RFGradeSign, RFGradeExec;

	RobotomyRequestForm();
	RobotomyRequestForm(const string &target);
	RobotomyRequestForm(const RobotomyRequestForm &src);
	~RobotomyRequestForm();

	RobotomyRequestForm		&operator=(const RobotomyRequestForm &rhs);

	// virtual AForm			*makeNewForm(const string &target); // ???

	private:

	string	_target;

	virtual void	_executeFormAction() const;
};

#endif
