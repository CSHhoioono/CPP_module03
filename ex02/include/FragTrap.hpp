/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   FragTrap.hpp                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: soochoi <soochoi@student.42gyeongsan.kr>   +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/14 14:29:20 by soochoi           #+#    #+#             */
/*   Updated: 2026/01/14 15:45:26 by soochoi          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FRAGTRAP_HPP
# define FRAGTRAP_HPP

# include "ClapTrap.hpp"
# include <string>
# include <iostream>

class FragTrap : public ClapTrap
{
	private:
		bool	highFivesRequest;
	public:
		FragTrap();
		FragTrap(const std::string name);
		FragTrap(const FragTrap& copyObj);
		FragTrap&	operator=(const FragTrap& copyObj);
		virtual ~FragTrap();
		void	highFivesGuys(void);
};

#endif

