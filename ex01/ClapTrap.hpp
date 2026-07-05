#ifndef CLAPTRAP_HPP
# define CLAPTRAP_HPP

# include <iostream>

class ClapTrap {
    public:
        ClapTrap();
        ClapTrap(std::string name);
        ClapTrap(const ClapTrap& other);
        ClapTrap& operator=(const ClapTrap& other);
        ~ClapTrap();
        std::string getName() const;
        int getHitPoints() const;
        int getEnergyPoints() const;
        int getAttackDmg() const;
        void setName(std::string str);
        void setHitPoints(int value);
        void setEnergyPoints(int value);
        void setAttackDmg(int value);
        void attack(const std::string& target);
        void takeDamage(unsigned int amount);
        void beRepaired(unsigned int amount);
    protected:
        std::string name;
        int hitPoints;
        int energyPoints;
        int attackDmg;
};

#endif