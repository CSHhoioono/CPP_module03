/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ClapTrap.hpp                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: soochoi <soochoi@student.42gyeongsan.kr>   +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/07 17:11:13 by soochoi           #+#    #+#             */
/*   Updated: 2026/01/15 16:09:22 by soochoi          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef CLAPTRAP_HPP
# define CLAPTRAP_HPP

# include <string>
# include <iostream>

class ClapTrap
{
	private:
		std::string	name_;
		unsigned int	hitPoint_;
		unsigned int	energyPoint_;
		unsigned int	attackDamage_;
	public:
		ClapTrap();
		ClapTrap(const std::string name);
		ClapTrap(const ClapTrap& copyObj);
		ClapTrap&	operator=(const ClapTrap& copyObj);
		~ClapTrap();
		bool	isWorking() const;
		void	showStatus(void) const;
		void	attack(const std::string& target);
		void	takeDamage(unsigned int amount);
		void	beRepaired(unsigned int amout);
};

#endif
