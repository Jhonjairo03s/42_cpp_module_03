/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jhvalenc <jhvalenc@student.42urduliz.com>  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/17 14:29:05 by jhvalenc          #+#    #+#             */
/*   Updated: 2026/07/31 14:28:37 by jhvalenc         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ScavTrap.hpp"

int main(void)
{
    ScavTrap    serena("Serena");

    serena.attack("Un intruso");

    serena.takeDamage(20);
    serena.beRepaired(10);

    serena.guardGate();

    return (0);
}
