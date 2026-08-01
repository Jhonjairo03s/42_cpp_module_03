/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   DiamondTrap.cpp                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jhvalenc <jhvalenc@student.42urduliz.com>  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/08/01 12:20:09 by jhvalenc          #+#    #+#             */
/*   Updated: 2026/08/01 13:13:49 by jhvalenc         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

# include "DiamondTrap.hpp"

DiamondTrap::DiamondTrap() : ClapTrap(), ScavTrap(), FragTrap()
{
    this->_hitPoints = FragTrap::_hitPoints;
    this->_energyPoints = ScavTrap::_energyPoints;
    this->_attackDamage = FragTrap::_attackDamage;
    std::cout << "Default constructor of the final derived class DiamondTrap called" << '\n';
}

DiamondTrap::DiamondTrap(std::string name) : ClapTrap(name + "_clap_name"), ScavTrap(name), FragTrap(name), _name(name)
{
    this->_hitPoints = FragTrap::_hitPoints;
    this->_energyPoints = ScavTrap::_energyPoints;
    this->_attackDamage = FragTrap::_attackDamage;
    std::cout << "DiamondTrap " << this->_name << " is born" << '\n';
}

DiamondTrap::DiamondTrap(const DiamondTrap& other) : ClapTrap(other), ScavTrap(other), FragTrap(other)
{
    std::cout << "Copy constructor of the final derived class DiamondTrap called" << '\n';
    this->_name = other._name;
}

DiamondTrap&    DiamondTrap::operator=(const DiamondTrap& other)
{
    std::cout << "Copy assignment operator of the final derived class DiamondTrap called" << '\n';
    if (this != &other)
    {
        ClapTrap::operator=(other);
        this->_name = other._name;
    }
    return (*this);
}

DiamondTrap::~DiamondTrap()
{
    std::cout << "Destructor of the final derived class DiamondTrap called" << '\n';
}

void    DiamondTrap::attack(const std::string& target)
{
    ScavTrap::attack(target);
}

void    DiamondTrap::whoAmI(void)
{
    std::cout << "Name DiamondTrap: " << this->_name << '\n';
    std::cout << "Name ClapTrap: " << ClapTrap::_name << '\n';
}
