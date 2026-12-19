#include "ClapTrap.hpp"
#include "ScavTrap.hpp"
#include <iostream>

int main()
{
    std::cout << "=== 1. Construction and destruction chaining ===\n";
    {
        ScavTrap cell("ImperfectCell");
    }

    std::cout << "\n=== 2. ClapTrap vs ScavTrap combat and guardGate ===\n";
    ClapTrap c19("Android19");
    ScavTrap gero("DrGero");

    c19.attack("Piccolo");
    gero.attack("Piccolo");
    gero.guardGate();
    gero.takeDamage(90);
    gero.beRepaired(5);
    gero.takeDamage(50);
    gero.takeDamage(10);
    gero.attack("Piccolo");
    gero.beRepaired(10);

    std::cout << "\n=== 3. ScavTrap energy exhaustion (50 EP) ===\n";
    ScavTrap s17("Super17");
    int i = 0;
    while (i < 50)
    {
        s17.attack("Goku");
        i++;
    }
    s17.attack("Goku");
    s17.beRepaired(10);

    std::cout << "\n=== 4. Orthodox Canonical Form ===\n";
    ScavTrap defaultScav;
    ScavTrap semiCell("SemiPerfectCell");
    semiCell.takeDamage(30);
    ScavTrap copyScav(semiCell);
    defaultScav = semiCell;
    copyScav.attack("Vegeta");
    defaultScav.beRepaired(10);

    std::cout << "\n=== End of scope (destructors) ===\n";
    return 0;
}