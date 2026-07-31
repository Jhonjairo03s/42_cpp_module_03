/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ClapTrap.cpp                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jhvalenc <jhvalenc@student.42urduliz.com>  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/15 17:31:42 by jhvalenc          #+#    #+#             */
/*   Updated: 2026/07/31 14:35:19 by jhvalenc         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ClapTrap.hpp"

ClapTrap::ClapTrap() : _hitPoints(10), _energyPoints(10), _attackDamage(0)
{
    std::cout << "Default constructor of the base class ClapTrap called" << '\n';
}

ClapTrap::ClapTrap(std::string name) : _name(name), _hitPoints(10), _energyPoints(10), _attackDamage(0)
{
    std::cout << "ClapTrap " << this->_name << " is born" << "\n";
}

ClapTrap::ClapTrap(const ClapTrap& other)
{
    std::cout << "Copy constructor called of the base class ClapTrap called" << '\n';
    this->_name = other._name;
    this->_hitPoints = other._hitPoints;
    this->_energyPoints = other._energyPoints;
    this->_attackDamage = other._attackDamage;
}

ClapTrap&   ClapTrap::operator=(const ClapTrap& other)
{
    std::cout << "Copy assignment operator of the base class ClapTrap called" << '\n';
    if (this != &other)
    {
        this->_name = other._name;
        this->_hitPoints = other._hitPoints;
        this->_energyPoints = other._energyPoints;
        this->_attackDamage = other._attackDamage;
    }
    return  (*this);
}

ClapTrap::~ClapTrap()
{
    std::cout << "Destructor of the base class ClapTrap called" << '\n';
}

void    ClapTrap::attack(const std::string& target)
{
    if (this->_hitPoints == 0 || this->_energyPoints == 0)
    {
        std::cout << "Without Hit Points or Energy Points, ClapTrap can't do anything" << '\n';
        return ;
    }
    this->_energyPoints = this->_energyPoints - 1;
    std::cout << "ClapTrap " << this->_name << " attacks " << target << ", causing " << this->_attackDamage << " points of damage!" << '\n';
}

void    ClapTrap::beRepaired(unsigned int amount)
{
    if (this->_hitPoints == 0 || this->_energyPoints == 0)
    {
        std::cout << "Without Hit Points or Energy Points, ClapTrap can't do anything" << '\n';
        return ;
    }
    this->_energyPoints = this->_energyPoints - 1;
    this->_hitPoints = this->_hitPoints + amount;
    std::cout << "ClapTrap " << this->_name << " has recovered. Current health: " << this->_hitPoints << '\n';
}

void    ClapTrap::takeDamage(unsigned int amount)
{
    if (amount > this->_hitPoints)
    {
        this->_hitPoints = 0;
        std::cout << "ClapTrap has taken " << amount << " damage" << '\n';
        return ;
    }
    this->_hitPoints = this->_hitPoints - amount;
    std::cout << "ClapTrap has taken " << amount << " damage" << '\n';
}
