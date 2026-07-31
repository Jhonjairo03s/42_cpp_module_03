/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jhvalenc <jhvalenc@student.42urduliz.com>  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/17 14:29:05 by jhvalenc          #+#    #+#             */
/*   Updated: 2026/07/31 22:45:38 by jhvalenc         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "FragTrap.hpp"

int main(void)
{
    FragTrap    cucu("Cucurella");

    cucu.attack("Un intruso");

    cucu.takeDamage(40);
    cucu.beRepaired(20);

    cucu.highFivesGuys();

    return (0);
}
