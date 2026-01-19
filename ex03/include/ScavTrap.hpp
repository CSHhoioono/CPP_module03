/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ScavTrap.hpp                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: soochoi <soochoi@student.42gyeongsan.kr>   +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/09 15:41:59 by soochoi           #+#    #+#             */
/*   Updated: 2026/01/19 14:11:26 by soochoi          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef SCAVTRAP_HPP
# define SCAVTRAP_HPP

# include "ClapTrap.hpp"
# include <string>
# include <iostream>

class	ScavTrap : virtual public ClapTrap
{
	private:
		bool	gateKeeperMode;
	public:
		ScavTrap();
		ScavTrap(const std::string name);
		ScavTrap(const ScavTrap& copyObj);
		ScavTrap&	operator=(const ScavTrap& copyObj);
		virtual ~ScavTrap();
		virtual bool	isWorking() const;
		virtual void	showStatus(void) const;
		virtual void	attack(const std::string& target);
		void	guardGate();
};

#endif
