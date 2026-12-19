#include "ClapTrap.hpp"
#include <iostream>

int main()
{
    std::cout << "=== 1. Basic combat and 0 HP edge case ===\n";
    ClapTrap c16("Android16");
    c16.attack("Cell");
    c16.takeDamage(4);
    c16.beRepaired(2);
    c16.takeDamage(20);
    c16.takeDamage(5);
    c16.attack("Cell");
    c16.beRepaired(3);

    std::cout << "\n=== 2. Energy exhaustion ===\n";
    ClapTrap c17("Android17");
    int i = 0;
    while (i < 10)
    {
        c17.attack("Training Drone");
        i++;
    }
    c17.attack("Training Drone");
    c17.beRepaired(5);

    std::cout << "\n=== 3. Orthodox Canonical Form ===\n";
    ClapTrap defaultBot;
    ClapTrap c18("Android18");
    ClapTrap copyBot(c18);
    defaultBot = c18;
    copyBot.attack("Vegeta");
    defaultBot.beRepaired(1);

    std::cout << "\n=== End of scope (destructors) ===\n";
    return 0;
}