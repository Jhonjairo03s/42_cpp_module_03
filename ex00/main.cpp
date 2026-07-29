/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jhvalenc <jhvalenc@student.42urduliz.com>  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/17 14:29:05 by jhvalenc          #+#    #+#             */
/*   Updated: 2026/07/29 16:07:40 by jhvalenc         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ClapTrap.hpp"

int main(void)
{
    int         index;
    ClapTrap    robot("Bender");

    robot.attack("Jack");
    robot.takeDamage(5);
    robot.beRepaired(3);

    index = 0;
    while (index < 9)
    {
        robot.attack("drenando toda la energia");
        index++;
    }

    robot.beRepaired(10);

    robot.takeDamage(20);

    robot.attack("Enemigo imaginario");

    std::cout << "END" << "\n";
    return (0);
}
