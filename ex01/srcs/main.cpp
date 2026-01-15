/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: soochoi <soochoi@student.42gyeongsan.kr>   +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/09 14:09:14 by soochoi           #+#    #+#             */
/*   Updated: 2026/01/15 17:09:51 by soochoi          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ScavTrap.hpp"

static void	print_msg(std::string msg)
{
	std::cout << std::endl << "****************************"\
		<< msg << "****************************" << std::endl;
}

int	main(void)
{
	print_msg("ClapTrap_Constructor_Test");
	ClapTrap	Cno_name;
	ClapTrap	Ctest("Ctest");
	ClapTrap	CcopyObj(Ctest);

	print_msg("ScavTrap_Constructor_Test");
	ScavTrap	Sno_name;
	ScavTrap	Stest("Stest");
	ScavTrap	ScopyObj(Stest);

	print_msg("ClapTrap_attack_test");
	Cno_name.attack("test");
	Ctest.attack("test");
	CcopyObj.attack("test");
	std::cout << std::endl << std::endl;

	print_msg("ScavTrap_attack_test");
	Sno_name.attack("test");
	Stest.attack("test");
	ScopyObj.attack("test");
	std::cout << std::endl << std::endl;

	print_msg("Compare_Claptrap_to_ScavTrap");
	Cno_name.takeDamage(50);
	Stest.takeDamage(50);

	Cno_name.beRepaired(50);
	Stest.beRepaired(50);
	Stest.takeDamage(110);
	std::cout << std::endl << std::endl;

	print_msg("ClapTrap Status");
	Cno_name.showStatus();
	std::cout << std::endl << std::endl;
	Ctest.showStatus();
	std::cout << std::endl << std::endl;
	CcopyObj.showStatus();
	std::cout << std::endl << std::endl;

	print_msg("ScavTrap Status");
	Sno_name.showStatus();
	std::cout << std::endl << std::endl;
	Stest.showStatus();
	std::cout << std::endl << std::endl;
	ScopyObj.showStatus();
	std::cout << std::endl << std::endl;

	print_msg("ScavTrap_guardGate_function");
	print_msg("guardGate_ON");
	Sno_name.guardGate();
	Stest.guardGate();
	ScopyObj.guardGate();

	print_msg("guardGate_OFF");
	Sno_name.guardGate();
	Stest.guardGate();
	ScopyObj.guardGate();

	print_msg("Destructor");
	return (0);
}
