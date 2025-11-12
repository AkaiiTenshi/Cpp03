#ifndef CLAPTRAP_HPP
# define CLAPTRAP_HPP

# include <iostream>

class ClapTrap{
	private:
		std::string _name;
		unsigned int _HitPoints;
		unsigned int _EnergyPoints;
		unsigned int _AttackDamage;

	public:
		ClapTrap();
		ClapTrap(std::string name);
		ClapTrap(const ClapTrap  &other);
		ClapTrap &operator=(const ClapTrap  &other);
		~ClapTrap();

		// Getters
		std::string getName(void) const;
		unsigned int getHP(void) const;
		unsigned int getEP(void) const;
		unsigned int getAttDmg(void) const;

		// Setters
		void setName(std::string name);
		void setHP(unsigned int amount);
		void setEP(unsigned int amount);
		void setAttDmg(unsigned int amount);

		// Member functions
		void attack(const std::string &target);
		void takeDamage(unsigned int amount);
		void beRepaired(unsigned int amount);
};
#endif
