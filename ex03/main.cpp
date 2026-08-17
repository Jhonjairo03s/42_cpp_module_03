/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jhvalenc <jhvalenc@student.42urduliz.com>  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/17 14:29:05 by jhvalenc          #+#    #+#             */
/*   Updated: 2026/08/17 22:18:02 by jhvalenc         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "DiamondTrap.hpp"

int main(void)
{
    DiamondTrap frankenstein("Frankie");

    frankenstein.whoAmI();

    frankenstein.attack("un evaluador despistado");

    frankenstein.takeDamage(50);
    frankenstein.beRepaired(25);

    frankenstein.guardGate();
    frankenstein.highFivesGuys();

    return (0);
}
