/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ClapTrap.cpp                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: soochoi <soochoi@student.42gyeongsan.kr>   +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/07 17:07:26 by soochoi           #+#    #+#             */
/*   Updated: 2026/01/19 17:26:14 by soochoi          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ClapTrap.hpp"

ClapTrap::ClapTrap() : name_("no_name"), hitPoint_(10),\
					energyPoint_(10), attackDamage_(0)
{
	std::cout << "Default constructor>> " << "ClapTrap "\
		<< this->name_ << " has been created.\n" << std::endl;
}

ClapTrap::ClapTrap(const std::string name) : name_(name), hitPoint_(10),\
					energyPoint_(10), attackDamage_(0)
{
	std::cout << "String constructor>> " << "ClapTrap "\
		<< this->name_ << " has been created.\n" << std::endl;
}

ClapTrap::ClapTrap(const ClapTrap& copyObj)
{
	*this = copyObj;
	std::cout << "Copy constructor>> " << "ClapTrap "\
		<< this->name_ << " has been created.\n" << std::endl;
}

ClapTrap::ClapTrap(const std::string name, unsigned int hp,\
		unsigned int ep, unsigned int ad) :\
	name_(name), hitPoint_(hp), energyPoint_(ep), attackDamage_(ad)
{
	std::cout << "Multi constructor>> " << "ClapTrap "\
		<< this->name_ << " has been created.\n" << std::endl;
}

ClapTrap&	ClapTrap::operator=(const ClapTrap& copyObj)
{
	this->name_ = copyObj.name_;
	this->hitPoint_ = copyObj.hitPoint_;
	this->energyPoint_ = copyObj.energyPoint_;
	this->attackDamage_ = copyObj.attackDamage_;

	std::cout << "Copy assignment operator called" << std::endl;
	return (*this);
}

ClapTrap::~ClapTrap()
{
	std::cout << "\nDestructor>> " << "ClapTrap "\
		<< this->name_ << " has been destroyed." << std::endl;
}

//A function that can be used if another function can be implemented.
bool	ClapTrap::isWorking() const
{
	if (this->hitPoint_ == 0)
	{
		std::cout << "ClapTrap " << this->name_ << " has no hitPoint." << std::endl;
		return (false);
	}
	if (this->energyPoint_ == 0)
	{
		std::cout << "ClapTrap " << this->name_ << " has no energyPoint." << std::endl;
		return (false);
	}
	return (true);
}

void	ClapTrap::showStatus() const
{
	std::cout << "Type: " << "ClapTrap" << std::endl;
	std::cout << "Name: " << this->name_ << std::endl;
	std::cout << "HP(Hit Point): " << this->hitPoint_ << std::endl;
	std::cout << "EP(Energy Point): " << this->energyPoint_ << std::endl;
	std::cout << "AttackDamage: " << this->attackDamage_ << std::endl;
}

void	ClapTrap::attack(const std::string& target)
{
	if (this->isWorking() == false)
		return ;
	this->energyPoint_ -= 1;
	//need to add that it causes its target to lose <attack damage> hit points.
	std::cout << "ClapTrap " << this->name_ << " attacks " << target\
		<< ", causing " << this->attackDamage_ << " points of damage!" << std::endl;
}

void	ClapTrap::takeDamage(unsigned int amount)
{
	if (this->hitPoint_ == 0)
	{
		std::cout << "ClapTrap " << this->name_ << "has already stopped working"\
			<< std::endl;
		return ;
	}
	if (this->hitPoint_ < amount)
		this->hitPoint_ = 0;
	else
		this->hitPoint_ -= amount;
	std::cout << "ClapTrap " << this->name_ << " takes "\
		<< amount << " points of damage" << std::endl;
}

void	ClapTrap::beRepaired(unsigned int amount)
{
	if (this->isWorking() == false)
		return ;
	this->energyPoint_ -= 1;
	this->hitPoint_ += amount;
	std::cout << "ClapTrap " << this->name_ << " has been repaired by "\
		<< amount << " points." << std::endl;
}
