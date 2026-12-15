/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   PresidentialPardonForm.hpp                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jegerman <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/04 23:47:19 by jegerman          #+#    #+#             */
/*   Updated: 2026/12/15 21:58:09 by jegerman         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PRESIDENTIALPARDONFORM_HPP

# define PRESIDENTIALPARDONFORM_HPP

# include <string>
# include <iostream>
# include <new>

# include "AForm.hpp"

using std::cout;
using std::endl;
using std::nothrow;

class PresidentialPardonForm: public AForm
{
	public: 

	static const char	*PFDefaultName;
	static const int	PFGradeSign, PFGradeExec;

	PresidentialPardonForm();
	PresidentialPardonForm(const string &target);
	PresidentialPardonForm(const PresidentialPardonForm &src);
	~PresidentialPardonForm();

	PresidentialPardonForm	&operator=(const PresidentialPardonForm &rhs);

	// virtual AForm			*makeNewForm(const string &target); // ???
	 
	private:

	string	_target;

	virtual void	_executeFormAction() const;
};

#endif
