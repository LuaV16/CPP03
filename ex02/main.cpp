
#include "ScavTrap.hpp"
#include "FragTrap.hpp"

int main()
{
    ClapTrap c("clap");
    c.attack("target");
    c.takeDamage(3);
    c.beRepaired(2);

    ScavTrap s("scav");
    s.attack("monster");
    s.guardGate();

    FragTrap f("frag");
    f.attack("enemy");
    f.highFivesGuys();

    FragTrap f2(f);
    FragTrap f3;
    f3 = f;
    f2.attack("target");
    f3.highFivesGuys();

    FragTrap f4("frag2");
    f4.attack("monster");

    return (0);
}