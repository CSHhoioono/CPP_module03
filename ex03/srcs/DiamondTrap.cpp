/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   DiamondTrap.cpp                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: soochoi <soochoi@student.42gyeongsan.kr>   +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/15 17:28:35 by soochoi           #+#    #+#             */
/*   Updated: 2026/01/20 15:04:37 by soochoi          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "DiamondTrap.hpp"

DiamondTrap::DiamondTrap() : ClapTrap("no_name_clap_name", 100, 50, 30)
{
	this->DiamondTrap::name_ = "no_name";
	std::cout << "Default constructor>> " << "DiamondTrap "\
		<< this->name_ << " has been created.\n" << std::endl;
}

DiamondTrap::DiamondTrap(const std::string name) :\
					ClapTrap(name + "_clap_name", 100, 50, 30)
{
	this->DiamondTrap::name_ = name;
	std::cout << "String constructor>> " << "DiamondTrap "\
		<< this->name_ << " has been created.\n" << std::endl;
}

DiamondTrap::DiamondTrap(const DiamondTrap& copyObj) :\
		ClapTrap(copyObj.name_ + "_clap_name", copyObj.hitPoint_,\
				copyObj.energyPoint_, copyObj.attackDamage_)
{
	*this = copyObj;
	std::cout << "Copy constructor>> " << "DiamondTrap "\
		<< this->name_ << " has been created.\n" << std::endl;
}

DiamondTrap&	DiamondTrap::operator=(const DiamondTrap& copyObj)
{
	this->DiamondTrap::name_ = copyObj.DiamondTrap::name_;
	this->ClapTrap::name_ = copyObj.ClapTrap::name_;
	this->hitPoint_ = copyObj.hitPoint_;
	this->energyPoint_ = copyObj.energyPoint_;
	this->attackDamage_ = copyObj.attackDamage_;
	this->gateKeeperMode = copyObj.gateKeeperMode;
	this->highFivesRequest = copyObj.highFivesRequest;

	std::cout << "Copy assignment operator called" << std::endl;
	return (*this);
}

DiamondTrap::~DiamondTrap()
{
	std::cout << "\nDestructor>> " << "DiamondTrap "\
		<< this->name_ << " has been destroyed." << std::endl;
}

bool	DiamondTrap::isWorking() const
{
	if (this->hitPoint_ == 0)
	{
		std::cout << "DiamondTrap " << this->name_ << " has no hitPoint." << std::endl;
		return (false);
	}
	if (this->energyPoint_ == 0)
	{
		std::cout << "DiamondTrap " << this->name_ << " has no energyPoint." << std::endl;
		return (false);
	}
	return (true);
}

void	DiamondTrap::showStatus() const
{
	std::cout << "Type: " << "DiamondTrap" << std::endl;
	std::cout << "Name: " << this->name_ << std::endl;
	std::cout << "HP(Hit Point): " << this->hitPoint_ << std::endl;
	std::cout << "EP(Energy Point): " << this->energyPoint_ << std::endl;
	std::cout << "AttackDamage: " << this->attackDamage_ << std::endl;
	std::cout << "GateKeeperMode: " << this->gateKeeperMode << std::endl;
	std::cout << "highFivesRequest: " << this->highFivesRequest << std::endl;
}

void	DiamondTrap::attack(const std::string& target)
{
	this->ScavTrap::attack(target);
}

void	DiamondTrap::whoAmI()
{
	std::cout << std::endl <<\
		"DiamondTrap name: " << this->DiamondTrap::name_ << std::endl;
	std::cout << "ClapTrap name: " << this->ClapTrap::name_ << std::endl;
	std::cout << "...Who am I?" << std::endl;
}
