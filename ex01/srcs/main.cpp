/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: soochoi <soochoi@student.42gyeongsan.kr>   +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/09 14:09:14 by soochoi           #+#    #+#             */
/*   Updated: 2026/01/09 15:31:13 by soochoi          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ClapTrap.hpp"

int	main(void)
{
	ClapTrap test("test");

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
	test.beRepaired(10);

	return (0);
}
