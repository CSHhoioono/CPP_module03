/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: soochoi <soochoi@student.42gyeongsan.kr>   +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/09 14:09:14 by soochoi           #+#    #+#             */
/*   Updated: 2026/01/14 16:53:31 by soochoi          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "FragTrap.hpp"

//test case
int	main(void)
{
	ClapTrap	Cno_name;
	ClapTrap	Ctest("Ctest");
	ClapTrap	CcopyObj(Ctest);

	ScavTrap	Sno_name;
	ScavTrap	Stest("Stest");
	ScavTrap	ScopyObj(Stest);

	std::cout << "<<Test attack message>>" << std::endl;
	Cno_name.attack("test");
	Ctest.attack("test");
	CcopyObj.attack("test");
	std::cout << std::endl << std::endl;

	Sno_name.attack("test");
	Stest.attack("test");
	ScopyObj.attack("test");
	std::cout << std::endl << std::endl;

	Cno_name.takeDamage(50);
	Sno_name.takeDamage(50);

	Cno_name.beRepaired(50);
	Sno_name.beRepaired(50);
	Sno_name.takeDamage(110);
	std::cout << std::endl << std::endl;

	Sno_name.guardGate();
	Stest.guardGate();
	ScopyObj.guardGate();

	Sno_name.guardGate();
	Stest.guardGate();
	ScopyObj.guardGate();
	return (0);
}
