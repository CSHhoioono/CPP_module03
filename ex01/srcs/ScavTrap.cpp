/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ScavTrap.cpp                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: soochoi <soochoi@student.42gyeongsan.kr>   +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/09 15:41:39 by soochoi           #+#    #+#             */
/*   Updated: 2026/01/12 17:24:46 by soochoi          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ScavTrap.hpp"

ScavTrap::ScavTrap() : ClapTrap(), hitPoint_(100),\
				energyPoint_(50), attackDamage_(20),\
				gateKeeperMode(false)
{
	// this->hitPoint_ = 100;
	// this->energyPoint_ = 50;
	// this->attackDamage_ = 20;
	// gateKeeperMode = false;
	std::cout << "Default constructor>> " << "ScavTrap "\
		<< this->name_ << " has been created.\n" << std::endl;
}
ScavTrap::ScavTrap(std::string name) : ClapTrap(name),\
				hitPoint_(100),	energyPoint_(50),\
				attackDamage_(20), gateKeeperMode(false)
{
	// this->hitPoint_ = 100;
	// this->energyPoint_ = 50;
	// this->attackDamage_ = 20;
	// gateKeeperMode = false;
	std::cout << "Default constructor>> " << "ScavTrap "\
		<< this->name_ << " has been created.\n" << std::endl;
}
