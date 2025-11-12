#include "ClapTrap.hpp"
#include <ctime>

// Orthodox Canonical Form //

// Default Constructor //
ClapTrap::ClapTrap() : _name("Default"), _HitPoints(10), _EnergyPoints(10), _AttackDamage(0){
	std::cout << _name << " has been created with Default Constructor" << std::endl;
}

// Custom Constructor (here a string constructor) //
ClapTrap::ClapTrap(std::string name) : _name(name), _HitPoints(10), _EnergyPoints(10), _AttackDamage(0){
	std::cout << _name << " has been created with String Constructor" << std::endl;
}

// Copy Constructor //
ClapTrap::ClapTrap(const ClapTrap &other){
	*this = other;
	std::cout << _name << " has been created with Copy Constructor from " << other._name << std::endl;
}

// Copy assignement operator //
ClapTrap &ClapTrap:: operator=(const ClapTrap &other){
	if (this != &other){
		this->_name = other._name;
		_HitPoints = other._HitPoints;
		_EnergyPoints = other._EnergyPoints;
		_AttackDamage = other._AttackDamage;
	}
	std::cout << "Copy assignement operator has been used on " <<  _name << " from " << other._name << std::endl;
	return *this;
}

// Destructor //
ClapTrap::~ClapTrap(){
	std::cout << "Destructor has been called on " << _name << std::endl;
}

// Getter functions //

std::string ClapTrap::getName() const {
	return (_name);
}

unsigned int ClapTrap::getHP() const {
	return (_HitPoints);
}

unsigned int ClapTrap::getEP() const {
	return (_EnergyPoints);
}

unsigned int ClapTrap::getAttDmg() const {
	return (_AttackDamage);
}

 // Setter Functions //
 
void ClapTrap::setName(std::string name){
	_name = name;
}

void ClapTrap::setHP(unsigned int amount){
	_HitPoints = amount;
}

void ClapTrap::setEP(unsigned int amount){
	_EnergyPoints = amount;
}

void ClapTrap::setAttDmg(unsigned int amount){
	_AttackDamage = amount;
}

// Member functions //

void ClapTrap::attack(const std::string &target){
	if (_HitPoints == 0){
		std::cout << "ClapTrap" << _name << " doesn't have enough Hit Points to attack " << target << std::endl;
		return ;
	}
	else if (_EnergyPoints == 0){
		std::cout << "ClapTrap" << _name << " doens't have enough Energy Points to attack " << target << std::endl;
		return ;
	}
	else
		std::cout << "ClapTrap" << _name << " attacks " << target << ", dealing " << _AttackDamage << " damage." << std::endl; 
	_EnergyPoints--;
}

void ClapTrap::takeDamage(unsigned int amount){
	if (_HitPoints == 0){
		std::cout << "Can't attackv ClapTrap " << _name << " , he is already dead!" << std::endl;
		return ;
	}
	else
		std::cout << "ClapTrap " << _name << " takes damage and now has " << _HitPoints << " left" << std::endl;
	return ;
}

void ClapTrap::beRepaired(unsigned int amount){
	if (_HitPoints == 0){
		std::cout << "Can't repair ClapTrap " << _name << ", he's already dead" << std::endl;
		return ;
	}
	else if (_EnergyPoints == 0){
		std::cout << "Can't repair ClapTrap " << _name << ", he's doesn't have enough Energy Points" << std::endl;
		return ;
	}
	else{
		_HitPoints += amount;
		_EnergyPoints--;
		std::cout << "ClapTrap " << _name << " has been repaired, and has now " << _HitPoints << " Hit Points" << std::endl;
	}
}
