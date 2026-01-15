/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: soochoi <soochoi@student.42gyeongsan.kr>   +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/09 14:09:14 by soochoi           #+#    #+#             */
/*   Updated: 2026/01/15 17:10:13 by soochoi          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ClapTrap.hpp"

static void	print_msg(std::string msg)
{
	std::cout << std::endl << "****************************"\
		<< msg << "****************************" << std::endl;
}

int	main(void)
{
	print_msg("constructor");
	ClapTrap	empty;
	ClapTrap test("test");
	ClapTrap	copyObj = test;

	print_msg("test_function");
	test.attack("enemy");
	test.beRepaired(10);
	test.beRepaired(10);
	test.beRepaired(10);
	test.attack("enemy");
	test.beRepaired(10);
	test.beRepaired(10);
	test.beRepaired(10);
	test.attack("enemy");
	test.beRepaired(10);
	test.beRepaired(10);
	test.attack("enemy");
	test.takeDamage(200);
	test.takeDamage(200);
	test.beRepaired(10);

	print_msg("ClapTrap Status");
	empty.showStatus();
	std::cout << std::endl << std::endl;
	test.showStatus();
	std::cout << std::endl << std::endl;
	copyObj.showStatus();
	std::cout << std::endl << std::endl;

	print_msg("destroyed");
	return (0);
}
