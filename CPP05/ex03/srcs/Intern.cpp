/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Intern.cpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jegerman <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/11 22:57:09 by jegerman          #+#    #+#             */
/*   Updated: 2026/12/14 19:45:24 by jegerman         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Intern.hpp"

AForm	*Intern::makeForm(const string &nameForm, const string &targetForm)
{
	// It takes two strings. 
	// == The first one is the name of a form and 
	// == the second one is the target of the form.

	// =======================================================================

	// It return a pointer to a Form object 
	// == whose name is the one passed as parameter
	// == whose target will be initialized to the second parameter

	// =======================================================================
	// =======================================================================

	// It will print something like:
	// Intern creates <form> (<form> as form name I suppose)

	// If the form name passed as parameter doesn’t exist,
	// print an explicit error message.

	// =======================================================================
	// =======================================================================

	/* 
	
	HOW?
	
	index. 
	= function that RETURNS the index from a nameForm
	== iterates on a list until you get nameForm == list[i]
	=== list of what? formNames string. That's the only thing we do from 
	a string.
	if it finds nothing... Well. We'll see.

	what do we do with that index?
	
	Create an array of 
	
	
	
	*/
}
