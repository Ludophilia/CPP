/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Intern.hpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jegerman <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/11 22:56:42 by jegerman          #+#    #+#             */
/*   Updated: 2026/12/12 00:48:03 by jegerman         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */


#ifndef INTERN_HPP

# define INTERN_HPP

# include <string>

# include "AForm.hpp"

using std::string;

class Intern // Are they Bureaucrats? No grade, no name...
{
	public:

	Intern();
	Intern(const Intern &src);
	~Intern();
	Intern	&operator=(const Intern &rhs);

	AForm	*makeForm(const string &nameForm, const string &targetForm);
};

#endif
