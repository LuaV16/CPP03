
#include "ClapTrap.hpp"

ClapTrap::ClapTrap() : name("Unnamed"), hitPoints(10), energyPoints(10), attackDmg(0) 
{
    std::cout << "Default ClapTrap constructor called" << std::endl;
}

ClapTrap::ClapTrap(std::string name) : name(name), hitPoints(10), energyPoints(10), attackDmg(0) 
{
    std::cout << "ClapTrap Constructor called" << std::endl;
}

ClapTrap::ClapTrap(const ClapTrap& other)
{
    std::cout << "ClapTrap Copy constructor called" << std::endl;
    *this = other;
}

ClapTrap& ClapTrap::operator=(const ClapTrap& other)
{
    if (this != &other)
    {
        this->name = other.getName();
        this->hitPoints = other.getHitPoints();
        this->energyPoints = other.getEnergyPoints();
        this->attackDmg = other.getAttackDmg();
    }
    return *this;
}

ClapTrap::~ClapTrap()
{
    std::cout << "ClapTrap destructor called" << std::endl;
}

std::string ClapTrap::getName() const
{
    return(this->name);
}

int ClapTrap::getHitPoints() const
{
    return (this->hitPoints);
}

int ClapTrap::getEnergyPoints() const
{
    return (this->energyPoints);
}

int ClapTrap::getAttackDmg() const
{
    return (this->attackDmg);
}

void ClapTrap::setName(std::string str)
{
    this->name = str;
}
        
void ClapTrap::setHitPoints(int value)
{
    this->hitPoints = value;
}

void ClapTrap::setEnergyPoints(int value)
{
    this->energyPoints = value;
}

void ClapTrap::setAttackDmg(int value)
{
    this->attackDmg = value;
}

void ClapTrap::attack(const std::string& target)
{
    if (hitPoints == 0)
    {
        std::cout << "ClapTrap has no life left!" << std::endl;
        return ;
    }
    if (energyPoints == 0)
    {
        std::cout << "Not enough energy to attack" << std::endl;
        return ;
    }
    this->energyPoints -= 1;
    std::cout << "ClapTrap " << getName() << " attacks " << target << ", causing " << getAttackDmg() << " points of damage!" << std::endl;
}

void ClapTrap::takeDamage(unsigned int amount)
{
    if (hitPoints == 0)
    {
        std::cout << "ClapTrap is already has zero hit point!" << std::endl;
        return ;
    }
    this->hitPoints -= amount;
    std::cout << "ClapTrap takes " << amount << " points of damage! Total health is now " << getHitPoints() << std::endl;
}

void ClapTrap::beRepaired(unsigned int amount)
{
    if (hitPoints == 0)
    {
        std::cout << "ClapTrap has no life left!" << std::endl;
        return ;
    }
    if (energyPoints == 0)
    {
        std::cout << "Not enough energy to repair" << std::endl;
        return ;
    }
    this->energyPoints -= 1;
    this->hitPoints += amount;
    std::cout << "ClapTrap repairs itself! Total health is now " << getHitPoints() << std::endl;
}
