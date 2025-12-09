/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   phonebook.cpp                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: qacjl <qacjl@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/20 09:17:02 by qacjl             #+#    #+#             */
/*   Updated: 2025/09/01 10:22:45 by qacjl            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <iostream>
#include <string>
#include <iomanip>
#include <sstream>
#include <cctype>

using namespace std;

string	fit10(const string& s)
{
	if (s.size() > 10)
		return s.substr(0, 9) + ".";
	return (s);
}

void	toUpperInPlace(string& s)
{
	size_t i = 0;
	while (i < s.size())
	{
		s[i] = std::toupper((unsigned char)s[i]);
		i++;
	}
}

bool	verifDigit(const string& s, int len)
{
	if ((int)s.size() != len)
		return (false);
	size_t	i = 0;
	while (i < s.size())
	{
		if (! isdigit((unsigned char)s[i]))
			return (false);
		i++;
	}
	return (true);
}

class Contact
{
private:
	string	first;
	string	last;
	string	nick;
	string	phone;
	string	secret;


public:
	Contact()
	{}

	void	fillStdin()
	{
		string tmp;
		do
		{
			cout << "First Name: ";
			getline(cin >> ws, tmp);
			if (!cin)
				return;
			if(tmp.empty())
				cout << "Vide interdit.\n";
		}while (tmp.empty());
		first = tmp;
		do
		{
			cout << "Last Name: ";
			getline(cin >> ws, tmp);
			if (!cin)
				return;
			if(tmp.empty())
				cout << "Vide interdit.\n";
		}while (tmp.empty());
		last = tmp;
		do
		{
			cout << "Nickname: ";
			getline(cin >> ws, tmp);
			if (!cin)
				return;
			if(tmp.empty())
				cout << "Vide interdit.\n";
		}while (tmp.empty());
		nick= tmp;
		const int PHONE_LEN = 10;
		do
		{
			cout << "Phone number: (" << PHONE_LEN << " chiffres): ";
			getline(cin >> ws, tmp);
			if (!cin)
				return;
			if (!verifDigit(tmp, PHONE_LEN))
				cout << "Numero Invalide: il faut exactement " << PHONE_LEN << " chiffres.\n";
		} while (!verifDigit(tmp, PHONE_LEN));
		phone = tmp;

		do
		{
			cout << "Darkest secret: ";
			getline(cin >> ws, tmp);
			if (!cin)
				return;
			if (tmp.empty())
				cout << "Vide interdit.\n";
		} while (tmp.empty());
		secret = tmp;
	}

	const string& getFirst()	const { return first; }
	const string& getLast()		const { return last; }
	const string& getNick()		const { return nick; }
	const string& getPhone()	const { return phone; }
	const string& getSecret()	const { return secret; }

	void	printFull() const
	{
		cout << "First Name: " << first << "\n";
		cout << "Last Name: " << last << "\n";
		cout << "Nickname: " << nick << "\n";
		cout << "Phone Number: " << phone << "\n";
		cout << "Darkest Secret: " << secret << "\n";
	}
};

class PhoneBook
{
private:
	static const int MAX = 8;
	Contact contacts[MAX];
	int count;
	int next;

public:
	PhoneBook() : count(0), next(0)
	{}

	void	add(const Contact& c)
	{
		contacts[next] = c;
		next = (next + 1) % MAX;
		if (count < MAX)
			count++;
	}

	void	list() const
	{
		int	i = 0;

		cout << setw(10) << right << "INDEX" << "|"
		<< setw(10) << "First" << "|"
		<< setw(10) << "LAST" << "|"
		<< setw(10) << "NICK" << "|"
		<< "\n";
		while(i < count)
		{
			const Contact& c = contacts[i];
			cout << setw(10) << (i + 1) << "|"
			<< setw(10) << fit10(c.getFirst()) << "|"
			<< setw(10) << fit10(c.getLast()) << "|"
			<< setw(10) << fit10(c.getNick()) << "\n";
			i++;
		}
	}

	bool	showIndex(int displayIndex) const
	{
		if (displayIndex < 1 || displayIndex > count)
			return (false);
		contacts[displayIndex - 1].printFull();
		return (true);
	}
	int	size() const
	{
		return (count);
	}
};

int	main()
{
	PhoneBook pb;
	string cmd;

	while (1)
	{
		cout << "Commande (ADD, SEARCH, EXIT): ";
		if (!getline(cin >> ws, cmd))
			break;
		toUpperInPlace(cmd);
		if (cmd == "ADD")
		{
			Contact c;
			c.fillStdin();
			if (!cin)
				break;
			pb.add(c);
			cout << "Contact ajouté.\n";
		}
		else if (cmd == "SEARCH")
		{
			if (pb.size() == 0)
			{
				cout << "Aucun contact.\n";
				continue;
			}
			pb.list();
			cout << "Index à afficher: ";
			string line;
			if (!getline(cin, line))
				break;
			if (line.find_first_not_of(" \t\r") == string::npos)
			{
				cout << "Aucun index entré\n";
				continue;
			}
			stringstream ss(line);
			int idx;
			if ((ss >> idx) && ss.eof())
			{
				if (!pb.showIndex(idx))
					cout << "Index invalide.\n";
			}
			else
				cout << "Format d'index invalide.\n";
		}
		else if (cmd == "EXIT")
			break;
		else
		{}
	}
	return (0);
}


/*#include<iostream>

class PhoneBook
{
private:

public:
	void	index()
	{
		int i = 0;
		while (i <= 9)
		{
			std::cout << "index" << " | " << "name" << " | " << "last name" << " | " << "nickname" << " | " << "phone number" << " | " << "darkest secret" << std::endl;
			i++;
		}
	}
};

class Contact
{
private:
	std::string name;
	std::string last_name;
	std::string nickname;
	std::string	phone_number;
	std::string	darkest_secret;

public:
	std::string getName(void);
	std::string getLastName(void);
	std::string getNickName(void);
	std::string getPhoneNumber(void);
	std::string getDarkestSecret(void);


	void setName(std::string getName(void));
	void setLastName(std::string getLastName(void));
	void setNickName(std::string getNickName(void));
	void setPhoneNumber(std::string getPhoneNumber(void));
	void setDarkestSecret(std::string getDarkestSecret(void));
	void	setInfo()
	{
		std::cout << "NAME" << std::endl;
		std::cin >> name;

		std::cout << "LAST_NAME" << std::endl;
		std::cin >> last_name;

		std::cout << "NICKNAME" << std::endl;
		std::cin >> nickname;

		std::cout << "PHONE NUMBER" << std::endl;
		std::cin >> phone_number;

		std::cout << "DARKEST SECRET" << std::endl;
		std::cin >> darkest_secret;
	}
};

int main()
{
	Contact index1;
	int	i = 0;
	std::string str;

	while (1)
	{
		std::cout << "ENTRER UNE COMMANDE" << std::endl;
		std::cin >> str;
		if (str == "ADD")
			//index1.setInfo();
		else if (str == "SEARCH")
			//index1.index();
		else if (str == "EXIT")
			break ;
	}
}


	std::string index01;
	std::string index02;
	std::string index03;
	std::string index04;
	std::string index05;
	std::string index06;
	std::string index07;
	std::string index08;
	std::string index09;

*/
