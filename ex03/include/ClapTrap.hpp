/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ClapTrap.hpp                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: soochoi <soochoi@student.42gyeongsan.kr>   +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/07 17:11:13 by soochoi           #+#    #+#             */
/*   Updated: 2026/01/19 17:26:29 by soochoi          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef CLAPTRAP_HPP
# define CLAPTRAP_HPP

# include <string>
# include <iostream>

class ClapTrap
{
	protected:
		std::string	name_;
		unsigned int	hitPoint_;
		unsigned int	energyPoint_;
		unsigned int	attackDamage_;
	public:
		ClapTrap();
		ClapTrap(const std::string name);
		ClapTrap(const std::string name, unsigned int hp,\
				unsigned int ep, unsigned int ad);
		ClapTrap(const ClapTrap& copyObj);
		ClapTrap&	operator=(const ClapTrap& copyObj);
		virtual ~ClapTrap();
		virtual bool	isWorking() const;
		virtual void	showStatus(void) const;
		virtual void	attack(const std::string& target);
		void	takeDamage(unsigned int amount);
		void	beRepaired(unsigned int amout);
};

#endif
