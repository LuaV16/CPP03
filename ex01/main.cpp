#include "ScavTrap.hpp"

int main()
{
    ScavTrap a("A");
    a.attack("target-1");
    a.guardGate();

    ScavTrap b(a);
    b.attack("target-2");

    ScavTrap c;
    c = a;
    c.attack("target-3");

    ScavTrap d("D");
    d.guardGate();

    return 0;
}