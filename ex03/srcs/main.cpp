/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: soochoi <soochoi@student.42gyeongsan.kr>   +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/09 14:09:14 by soochoi           #+#    #+#             */
/*   Updated: 2026/01/20 14:53:31 by soochoi          ###   ########.fr       */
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
	print_msg("DiamondTrap Constructor");
	DiamondTrap	Dno_name;
	DiamondTrap	Dtest("Dtest");
	DiamondTrap	DcopyObj(Dtest);

	print_msg("DiamondTrap status");
	Dno_name.showStatus();
	std::cout << std::endl << std::endl;
	Dtest.showStatus();
	std::cout << std::endl << std::endl;
	DcopyObj.showStatus();

	print_msg("DiamondTrap Attack function");
	Dno_name.attack("target");
	std::cout << std::endl << std::endl;
	Dtest.attack("target");
	std::cout << std::endl << std::endl;
	DcopyObj.attack("target");

	print_msg("DiamondTrap whoAmI function");
	Dno_name.whoAmI();
	std::cout << std::endl << std::endl;
	Dtest.whoAmI();
	std::cout << std::endl << std::endl;
	DcopyObj.whoAmI();

	print_msg("Destructor");
	return (0);
}
