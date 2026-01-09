/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ClapTrap.cpp                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: soochoi <soochoi@student.42gyeongsan.kr>   +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/07 17:07:26 by soochoi           #+#    #+#             */
/*   Updated: 2026/01/09 15:39:33 by soochoi          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ClapTrap.hpp"

ClapTrap::ClapTrap(std::string name) : name_(name), hitPoint_(10),\
					energyPoint_(10), attackDamage_(0)
{
	std::cout << "ClapTrap " << this->name_ << " has been created.\n" << std::endl;
}

ClapTrap::~ClapTrap()
{
	std::cout << "\nClapTrap " << this->name_ << " has been destroyed." << std::endl;
}

//A function that can be used if another function can be implemented.
// bool	ClapTrap::isWorking()
// {
// 	if (this->hitPoint_ == 0)
// 	{
// 		std::cout << "ClapTrap " << this->name_ << " has no hitPoint." << std::endl;
// 		return (false);
// 	}
// 	if (this->energyPoint_ == 0)
// 	{
// 		std::cout << "ClapTrap " << this->name_ << " has no energyPoint." << std::endl;
// 		return (false);
// 	}
// 	return (true);
// }

void	ClapTrap::attack(const std::string& target)
{
	if (this->hitPoint_ == 0)
	{
		std::cout << "ClapTrap " << this->name_ << " has no hitPoint." << std::endl;
		return ;
	}
	if (this->energyPoint_ == 0)
	{
		std::cout << "ClapTrap " << this->name_ << " has no energyPoint." << std::endl;
		return ;
	}
	this->energyPoint_ -= 1;
	//need to add that it causes its target to lose <attack damage> hit points.
	std::cout << "ClapTrap " << this->name_ << " attacks " << target\
		<< ", causing " << this->attackDamage_ << " points of damage!" << std::endl;
}

void	ClapTrap::takeDamage(unsigned int amount)
{
	if (this->hitPoint_ < amount)
		this->hitPoint_ = 0;
	else
		this->hitPoint_ -= amount;
	std::cout << "ClapTrap " << this->name_ << " takes " << amount << " points of damage" << std::endl;
}

void	ClapTrap::beRepaired(unsigned int amount)
{
	if (this->hitPoint_ == 0)
	{
		std::cout << "ClapTrap " << this->name_ << " has no hitPoint." << std::endl;
		return ;
	}
	if (this->energyPoint_ == 0)
	{
		std::cout << "ClapTrap " << this->name_ << " has no energyPoint." << std::endl;
		return ;
	}
	this->energyPoint_ -= 1;
	this->hitPoint_ += amount;
	std::cout << "ClapTrap " << this->name_ << " has been repaired by " << amount << " points." << std::endl;
}
