/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jhvalenc <jhvalenc@student.42urduliz.com>  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/17 14:29:05 by jhvalenc          #+#    #+#             */
/*   Updated: 2026/08/01 13:17:43 by jhvalenc         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "DiamondTrap.hpp"

int main(void)
{
    std::cout << "=========================================" << '\n';
    std::cout << "       INICIANDO PRUEBA DIAMONDTRAP      " << '\n';
    std::cout << "=========================================" << '\n';

    std::cout << "\n--- 1. CONSTRUCCIÓN DEL MONSTRUO ---" << '\n';
    // Aquí el evaluador debe ver que ClapTrap se construye UNA SOLA VEZ.
    DiamondTrap frankenstein("Frankie");

    std::cout << "\n--- 2. PRUEBA DE IDENTIDAD (whoAmI) ---" << '\n';
    // Debe imprimir su nombre propio (Frankie) y su nombre base (Frankie_clap_name).
    frankenstein.whoAmI();

    std::cout << "\n--- 3. PRUEBA DE ATAQUE (ScavTrap) ---" << '\n';
    // Debe usar la función attack de ScavTrap y consumir energía.
    frankenstein.attack("un evaluador despistado");

    std::cout << "\n--- 4. PRUEBA DE DAÑO Y REPARACIÓN (ClapTrap) ---" << '\n';
    // Usa las estadísticas de vida de FragTrap (100 HP)
    frankenstein.takeDamage(50);
    frankenstein.beRepaired(25);

    std::cout << "\n--- 5. PRUEBA DE HABILIDADES ESPECIALES ---" << '\n';
    // Debería poder usar las habilidades únicas de sus dos padres.
    frankenstein.guardGate();
    frankenstein.highFivesGuys();

    std::cout << "\n--- 6. DESTRUCCIÓN EN CADENA ---" << '\n';
    return (0);
}
