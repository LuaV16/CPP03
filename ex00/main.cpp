
#include "ClapTrap.hpp"

int main(void)
{
    ClapTrap a("Manuel");
    ClapTrap b("Paco");

    b = a;

    a.attack("Monster");
    a.attack("Monster");
    a.attack("Monster");
    a.attack("Monster");
    a.attack("Monster");
    a.attack("Monster");
    a.attack("Monster");
    a.attack("Monster");
    a.attack("Monster");
    a.attack("Monster");
    a.attack("Monster");
    a.beRepaired(1);

    return (0);
}