/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   FragTrap.cpp                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jhvalenc <jhvalenc@student.42urduliz.com>  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/31 20:51:58 by jhvalenc          #+#    #+#             */
/*   Updated: 2026/07/31 21:09:09 by jhvalenc         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "FragTrap.hpp"

FragTrap::FragTrap() : ClapTrap()
{
    this->_hitPoints = 100;
    this->_energyPoints = 100;
    this->_attackDamage = 30;
    std::cout << "Default constructor of the derived class FragTrap called" << '\n';
}

FragTrap::FragTrap(std::string name) : ClapTrap(name)
{
    this->_hitPoints = 100;
    this->_energyPoints = 100;
    this->_attackDamage = 30;
    std::cout << "FragTrap " << this->_name << " is born" << '\n';
}

FragTrap::FragTrap(const FragTrap& other) : ClapTrap(other)
{
    std::cout << "Copy constructor of the derived class FragTrap called" << '\n';
}

FragTrap&   FragTrap::operator=(const FragTrap& other)
{
    std::cout << "Copy assignment operator of the derived class FragTrap called" << '\n';
    if (this != &other)
        ClapTrap::operator=(other);
    return (*this);
}

FragTrap::~FragTrap()
{
    std::cout << "Destructor of the derived class FragTrap called" << '\n';
}

void    FragTrap::attack(const std::string& target)
{
    if (this->_hitPoints == 0 || this->_energyPoints == 0)
    {
        std::cout << "Without Hit Points or Energy Points, FragTrap can't do anything" << '\n';
        return ;
    }
    this->_energyPoints = this->_energyPoints - 1;
    std::cout << "FragTrap " << this->_name << " attacks " << target << ", causing " << this->_attackDamage << " points of damage!" << '\n';
}

void    FragTrap::highFivesGuys(void)
{
    std::cout << "FragTrap high-fives" << '\n';
}

