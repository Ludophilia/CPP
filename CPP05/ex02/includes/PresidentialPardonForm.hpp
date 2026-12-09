/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   PresidentialPardonForm.hpp                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jegerman <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/04 23:47:19 by jegerman          #+#    #+#             */
/*   Updated: 2026/12/09 23:31:42 by jegerman         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PRESIDENTIALPARDONFORM_HPP

# define PRESIDENTIALPARDONFORM_HPP

# include <string>
# include <iostream>

# include "AForm.hpp"

using std::cout;
using std::endl;

class PresidentialPardonForm: public AForm
{
	public: 

	static const int	PFGradeSign, PFGradeExec;
	static const char	*PFDefaultName;

	PresidentialPardonForm();
	PresidentialPardonForm(const string &target);
	PresidentialPardonForm(const PresidentialPardonForm &src);
	~PresidentialPardonForm();

	PresidentialPardonForm	&operator=(const PresidentialPardonForm &rhs);

	private:

	string	_target;

	virtual void	_executeFormAction() const;
};

#endif
