/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: soochoi <soochoi@student.42gyeongsan.kr>   +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/09 14:09:14 by soochoi           #+#    #+#             */
/*   Updated: 2026/01/15 17:30:09 by soochoi          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "DiamondTrap.hpp"

static void	print_msg(std::string msg)
{
	std::cout << std::endl << "****************************"\
		<< msg << "****************************" << std::endl;
}

//test case
int	main(void)
{
	print_msg("ClapTrap_Constructor");
	ClapTrap	Cno_name;
	ClapTrap	Ctest("Ctest");
	ClapTrap	CcopyObj(Ctest);

	print_msg("FragTrap_Constructor");
	FragTrap	Fno_name;
	FragTrap	Ftest("Ftest");
	FragTrap	FcopyObj(Ftest);

	print_msg("ClapTrap_Status");
	Cno_name.showStatus();
	std::cout << std::endl << std::endl;
	Ctest.showStatus();
	std::cout << std::endl << std::endl;
	CcopyObj.showStatus();
	std::cout << std::endl << std::endl;

	print_msg("FragTrap_Status");
	Fno_name.showStatus();
	std::cout << std::endl << std::endl;
	Ftest.showStatus();
	std::cout << std::endl << std::endl;
	FcopyObj.showStatus();
	std::cout << std::endl << std::endl;

	print_msg("FragTrap_highFiveGuys_function");
	Fno_name.highFivesGuys();
	Ftest.highFivesGuys();
	FcopyObj.highFivesGuys();

	print_msg("FragTrap_highFiveGuys_function_one_more_time");
	Fno_name.highFivesGuys();
	Ftest.highFivesGuys();
	FcopyObj.highFivesGuys();

	print_msg("Destructor");
	return (0);
}
