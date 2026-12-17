#pragma once
#include <string>

class Brain
{
	std::string	ideas[100];

public:
	std::string		get_idea(int index) const;
	void			set_idea(int index, std::string input_idea);

	Brain();
	Brain(const Brain &other);
	Brain &operator=(const Brain &other);
	~Brain();
};