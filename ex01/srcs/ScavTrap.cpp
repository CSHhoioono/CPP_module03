/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ScavTrap.cpp                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: soochoi <soochoi@student.42gyeongsan.kr>   +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/09 15:41:39 by soochoi           #+#    #+#             */
/*   Updated: 2026/01/15 16:01:30 by soochoi          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ScavTrap.hpp"

ScavTrap::ScavTrap() : gateKeeperMode(false)
{
	this->hitPoint_ = 100;
	this->energyPoint_ = 50;
	this->attackDamage_ = 20;
	// gateKeeperMode = false;
	std::cout << "Default constructor>> " << "ScavTrap "\
		<< this->name_ << " has been created.\n" << std::endl;
}

ScavTrap::ScavTrap(const std::string name) : ClapTrap(name), gateKeeperMode(false)
{
	this->hitPoint_ = 100;
	this->energyPoint_ = 50;
	this->attackDamage_ = 20;
	// gateKeeperMode = false;
	std::cout << "String constructor>> " << "ScavTrap "\
		<< this->name_ << " has been created.\n" << std::endl;
}

ScavTrap::ScavTrap(const ScavTrap& copyObj)
{
	*this = copyObj;
	std::cout << "Copy constructor>> " << "ScavTrap "\
		<< this->name_ << " has been created.\n" << std::endl;
}

ScavTrap&	ScavTrap::operator=(const ScavTrap& copyObj)
{
	this->name_ = copyObj.name_;
	this->hitPoint_ = copyObj.hitPoint_;
	this->energyPoint_ = copyObj.energyPoint_;
	this->attackDamage_ = copyObj.attackDamage_;
	this->gateKeeperMode = copyObj.gateKeeperMode;

	std::cout << "Copy assignment operator called" << std::endl;
	return (*this);
}

ScavTrap::~ScavTrap()
{
	std::cout << "\nDestructor>> " << "ScavTrap "\
		<< this->name_ << " has been destroyed." << std::endl;
}

bool	ScavTrap::isWorking() const
{
	if (this->hitPoint_ == 0)
	{
		std::cout << "ScavTrap " << this->name_ << " has no hitPoint." << std::endl;
		return (false);
	}
	if (this->energyPoint_ == 0)
	{
		std::cout << "ScavTrap " << this->name_ << " has no energyPoint." << std::endl;
		return (false);
	}
	return (true);
}

void	ScavTrap::showStatus() const
{
	std::cout << "Type: " << "ScavTrap" << std::endl;
	std::cout << "Name: " << this->name_ << std::endl;
	std::cout << "HP(Hit Point): " << this->hitPoint_ << std::endl;
	std::cout << "EP(Energy Point): " << this->energyPoint_ << std::endl;
	std::cout << "AttackDamage: " << this->attackDamage_ << std::endl;
	std::cout << "GateKeeperMode: " << this->gateKeeperMode << std::endl;
}

void	ScavTrap::attack(const std::string& target)
{
	if (this->isWorking() == false)
		return ;
	this->energyPoint_ -= 1;
	//need to add that it causes its target to lose <attack damage> hit points.
	std::cout << "ScavTrap " << this->name_ << " attacks " << target\
		<< ", causing " << this->attackDamage_ << " points of damage!" << std::endl;
}

 void	ScavTrap::guardGate()
{
	if (this->isWorking() == false)
		return ;
	if (this->gateKeeperMode == false)
	{
		this->gateKeeperMode = true;
		std::cout << "ScavTrap " << this->name_\
			<< " enables Gatekeeper mode" << std::endl;
	}
	else
	{
		this->gateKeeperMode = false;
		std::cout << "ScavTrap " << this->name_\
			<< " disables in Gatekeeper mode" << std::endl;
	}
}
