#include "ScavTrap.hpp"

ScavTrap::ScavTrap() : ClapTrap("Unnamed") 
{
    std::cout << "Default ScavTrap constructor called" << std::endl;
    setHitPoints(100);
    setEnergyPoints(50);
    setAttackDmg(20);
}

ScavTrap::ScavTrap(std::string name) : ClapTrap(name)
{
    std::cout << "ScavTrap constructor called" << std::endl;
    setHitPoints(100);
    setEnergyPoints(50);
    setAttackDmg(20);
}

ScavTrap::ScavTrap(const ScavTrap& other) : ClapTrap(other)
{
    std::cout << "ScavTrap copy constructor called" << std::endl;
}

ScavTrap& ScavTrap::operator=(const ScavTrap& other)
{
    if (this != &other)
        ClapTrap::operator=(other);
    return *this;
}

ScavTrap::~ScavTrap()
{
    std::cout << "ScavTrap destructor called" << std::endl;
}

void ScavTrap::attack(const std::string& target)
{
        if (getHitPoints() == 0)
    {
        std::cout << "ScavTrap has no life left!" << std::endl;
        return ;
    }
    if (getEnergyPoints() == 0)
    {
        std::cout << "Not enough energy to attack" << std::endl;
        return ;
    }
    setEnergyPoints(getEnergyPoints() - 1);
    std::cout << "ScavTrap " << getName() << " attacks " << target << ", causing " << getAttackDmg() << " points of damage!" << std::endl;
}

void ScavTrap::guardGate()
{
    std::cout << "ScavTrap " << getName() << " is in gate keeper mode!" << std::endl;
}
