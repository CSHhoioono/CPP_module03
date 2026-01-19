/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   DiamondTrap.hpp                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: soochoi <soochoi@student.42gyeongsan.kr>   +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/15 17:27:42 by soochoi           #+#    #+#             */
/*   Updated: 2026/01/19 16:25:44 by soochoi          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef DIAMONDTRAP_HPP
# define DIAMONDTRAP_HPP

# include "ClapTrap.hpp"
# include "ScavTrap.hpp"
# include "FragTrap.hpp"
# include <string>
# include <iostream>

class DiamondTrap : public ScavTrap, public FragTrap//add to inherit class
{
	private:
		std::string	name_;
	public:
		DiamondTrap();
		DiamondTrap(const std::string name);
		DiamondTrap(const DiamondTrap& copyObj);
		DiamondTrap&	operator=(const DiamondTrap& copyObj);
		virtual	~DiamondTrap();
		virtual bool	isWorking() const;
		virtual void	showStatus(void) const;
		virtual void	attack(const std::string& target);
		void	whoAmI();
};

#endif
