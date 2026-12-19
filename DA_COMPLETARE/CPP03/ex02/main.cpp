#include "ClapTrap.hpp"
#include "ScavTrap.hpp"
#include "FragTrap.hpp"
#include <iostream>

int main()
{
    std::cout << "=== 1. FragTrap construction and destruction chaining ===\n";
    {
        FragTrap gamma1("Gamma1");
    }

    std::cout << "\n=== 2. ClapTrap vs ScavTrap vs FragTrap ===\n";
    ClapTrap c16("Android16");
    ScavTrap cell("ImperfectCell");
    FragTrap gamma2("Gamma2");

    c16.attack("CellMax");
    cell.attack("CellMax");
    gamma2.attack("CellMax");
    cell.guardGate();
    gamma2.highFivesGuys();

    gamma2.takeDamage(95);
    gamma2.beRepaired(15);
    gamma2.takeDamage(50);
    gamma2.takeDamage(10);
    gamma2.attack("CellMax");
    gamma2.beRepaired(10);

    std::cout << "\n=== 3. FragTrap energy exhaustion (100 EP) ===\n";
    FragTrap fighter("Gamma1");
    int i = 0;
    while (i < 100)
    {
        fighter.attack("Red Ribbon Drone");
        i++;
    }
    fighter.attack("Red Ribbon Drone");
    fighter.beRepaired(10);

    std::cout << "\n=== 4. FragTrap Orthodox Canonical Form ===\n";
    FragTrap defaultFrag;
    FragTrap hero("Gamma2");
    hero.takeDamage(40);
    FragTrap copyFrag(hero);
    defaultFrag = hero;
    copyFrag.attack("Magenta");
    defaultFrag.beRepaired(20);
    defaultFrag.highFivesGuys();

    std::cout << "\n=== End of scope (destructors) ===\n";
    return 0;
}