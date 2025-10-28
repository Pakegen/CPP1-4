#ifndef ZOMBIES_HPP
#define ZOMBIES_HPP

#include <iostream>
#include <string>

class Zombie
{
private:
	std::string	name1;
public:
	Zombie(void);
	Zombie(std::string name);
	~Zombie(void);

	void	annonce(void);
	void	set_name(std::string name);
};

#endif
