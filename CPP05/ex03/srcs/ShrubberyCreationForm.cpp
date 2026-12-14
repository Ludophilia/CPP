/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ShrubberyCreationForm.cpp                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jegerman <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/04 21:49:21 by jegerman          #+#    #+#             */
/*   Updated: 2026/12/11 22:48:09 by jegerman         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../includes/ShrubberyCreationForm.hpp"

const char	*ShrubberyCreationForm::SFDefaultName =
	"shrubbery form";

const int	ShrubberyCreationForm::SFGradeSign =
	145;

const int	ShrubberyCreationForm::SFGradeExec =
	137;
	
const char 	*ShrubberyCreationForm::SFAsciiXmasTree0 =
	"                ,                   \n"
	"               / \\                 \n"
	"             .'   '.                \n"
	"            /       \\              \n"
	"           /.-.   .-.\\             \n"
	"           `/  '.'   \\`            \n"
	"          .'          '.            \n"
	"         /.--.     .--.\\           \n"
	"         `/   '. .'    \\`          \n"
	"        .'      `       '.          \n"
	"       /.---.       .----.\\        \n"
	"       `/    `.   .'     \\`        \n"
	"      .'       `.'        '.        \n"
	"     /,----,          ,----,\\      \n"
	"     `'-.__.;-,____,-;.__.-'        \n"
	"              |||||                 \n"
	"              |||||                 \n"
	"              |||||                   ";

const char 	*ShrubberyCreationForm::SFAsciiXmasTree42 =
	"               >*<                  \n"
	"                $                   \n"
	"              .4$2.                 \n"
	"            .$42$42$.               \n"
	"          .$4242$4242$.             \n"
	"            .$42$42$.               \n"
	"            .$42$42$.               \n"
	"          .42$42$42$42.             \n"
	"         .$42$42$42$42$.            \n"
	"            .$42$42$.               \n"
	"          .$4242$4242$.             \n"
	"         .$42$42$42$42$.            \n"
	"       .$4242$42$42$4242$.          \n"
	"               $$$                  \n"
	"               @@@                  \n"
	"               $$$                    ";
			
ShrubberyCreationForm::ShrubberyCreationForm()
	: AForm(SFDefaultName, SFGradeSign, SFGradeExec),
	_target("default") {}

ShrubberyCreationForm::ShrubberyCreationForm(const string &target)
	: AForm(SFDefaultName, SFGradeSign, SFGradeExec),
	_target(target) {}

ShrubberyCreationForm::ShrubberyCreationForm(const ShrubberyCreationForm &src)
	: AForm(src),
	_target(src._target) {}

ShrubberyCreationForm::~ShrubberyCreationForm() {}

ShrubberyCreationForm	&ShrubberyCreationForm::operator=(
	const ShrubberyCreationForm &rhs)
{
	if (this != &rhs)
		_target = rhs._target;
	return (*this);
}

void	ShrubberyCreationForm::_executeFormAction() const
{
	ofstream	file((_target + "_shrubbery").c_str());

	if (!file)
		cerr << "Something went wrong while creating the file." << endl;
	else
		file << SFAsciiXmasTree42 << '\n' << SFAsciiXmasTree0 << endl;
}
