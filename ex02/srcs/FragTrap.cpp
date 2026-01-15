/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   FragTrap.cpp                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: soochoi <soochoi@student.42gyeongsan.kr>   +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/14 14:30:31 by soochoi           #+#    #+#             */
/*   Updated: 2026/01/15 16:07:42 by soochoi          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "FragTrap.hpp"

FragTrap::FragTrap() : ClapTrap(), highFivesRequest(false)
{
	this->hitPoint_ = 100;
	this->energyPoint_ = 100;
	this->attackDamage_ = 30;
	std::cout << "Default constructor>> " << "FragTrap "\
		<< this->name_ << " has been created.\n" << std::endl;
}

FragTrap::FragTrap(const std::string name) : ClapTrap(name),\
						highFivesRequest(false)
{
	this->hitPoint_ = 100;
	this->energyPoint_ = 100;
	this->attackDamage_ = 30;
	std::cout << "String constructor>> " << "FragTrap "\
		<< this->name_ << " has been created.\n" << std::endl;
}

FragTrap::FragTrap(const FragTrap& copyObj)
{
	*this = copyObj;
	std::cout << "Copy constructor>> " << "FragTrap "\
		<< this->name_ << " has been created.\n" << std::endl;
}

FragTrap&	FragTrap::operator=(const FragTrap& copyObj)
{
	this->name_ = copyObj.name_;
	this->hitPoint_ = copyObj.hitPoint_;
	this->energyPoint_ = copyObj.energyPoint_;
	this->attackDamage_ = copyObj.attackDamage_;
	this->highFivesRequest = copyObj.highFivesRequest;

	std::cout << "Copy assignment operator called" << std::endl;
	return (*this);
}

FragTrap::~FragTrap()
{
	std::cout << "\nDestructor>> " << "FragTrap "\
		<< this->name_ << " has been destroyed." << std::endl;
}

bool	FragTrap::isWorking() const
{
	if (this->hitPoint_ == 0)
	{
		std::cout << "FragTrap " << this->name_ << " has no hitPoint." << std::endl;
		return (false);
	}
	if (this->energyPoint_ == 0)
	{
		std::cout << "FragTrap " << this->name_ << " has no energyPoint." << std::endl;
		return (false);
	}
	return (true);
}

void	FragTrap::showStatus() const
{
	std::cout << "Type: " << "FragTrap" << std::endl;
	std::cout << "Name: " << this->name_ << std::endl;
	std::cout << "HP(Hit Point): " << this->hitPoint_ << std::endl;
	std::cout << "EP(Energy Point): " << this->energyPoint_ << std::endl;
	std::cout << "AttackDamage: " << this->attackDamage_ << std::endl;
	std::cout << "highFivesRequest: " << this->highFivesRequest << std::endl;
}

void	FragTrap::highFivesGuys()
{
	if (this->isWorking() == false)
		return ;
	if (this->highFivesRequest == false)
	{
		this->highFivesRequest = true;
		std::cout << "FragTrap " << this->name_ << " raises its hand to high-five"\
			<< std::endl;
	}
	else
	{
		this->highFivesRequest = false;
		std::cout << "FragTrap " << this->name_ << " lowers the hand it had raised."\
			<< std::endl;
	}
}
