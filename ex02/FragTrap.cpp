#include "FragTrap.hpp"

FragTrap::FragTrap() : ClapTrap("Unnamed") 
{
    std::cout << "Default FragTrap constructor called" << std::endl;
    setHitPoints(100);
    setEnergyPoints(100);
    setAttackDmg(30);
}

FragTrap::FragTrap(std::string name) : ClapTrap(name)
{
    std::cout << "FragTrap constructor called" << std::endl;
    setHitPoints(100);
    setEnergyPoints(100);
    setAttackDmg(30);
}

FragTrap::FragTrap(const FragTrap& other) : ClapTrap(other)
{
    std::cout << "FragTrap copy constructor called" << std::endl;
}

FragTrap& FragTrap::operator=(const FragTrap& other)
{
    if (this != &other)
        ClapTrap::operator=(other);
    return *this;
}

FragTrap::~FragTrap()
{
    std::cout << "FragTrap destructor called" << std::endl;
}

void FragTrap::attack(const std::string& target)
{
        if (getHitPoints() == 0)
    {
        std::cout << "FragTrap has no life left!" << std::endl;
        return ;
    }
    if (getEnergyPoints() == 0)
    {
        std::cout << "Not enough energy to attack" << std::endl;
        return ;
    }
    setEnergyPoints(getEnergyPoints() - 1);
    std::cout << "FragTrap " << getName() << " attacks " << target << ", causing " << getAttackDmg() << " points of damage!" << std::endl;
}

void FragTrap::highFivesGuys(void)
{
    std::cout << "FragTrap requests motivational high five!" << std::endl;
}