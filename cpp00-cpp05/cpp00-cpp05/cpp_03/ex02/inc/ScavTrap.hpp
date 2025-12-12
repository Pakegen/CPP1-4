#ifndef SCAVTRAP_HPP
# define SCAVTRAP_HPP

# include <string>

class ClapTrap {
	public:
		ClapTrap(std::string name);
		ClapTrap(const ClapTrap &to_copy);
		ClapTrap& operator=(const ClapTrap &original);
		~ClapTrap(void);

		void attack(const std::string& target);
		void takeDamage(unsigned int amount);
		void beRepaired(unsigned int amount);

	protected:
		std::string name;
		unsigned int hit_p;
		unsigned int energy_p;
		unsigned int attack_dmg;
};

#endif