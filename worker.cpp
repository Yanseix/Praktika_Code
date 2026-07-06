#include "Worker.h"
#include <iostream>
#include <ctime>

Worker::Worker()
{
    fullName = "";
    position = "";
    salary = 0;
    hireYear = 0;
}

Worker::Worker(std::string name, std::string position)
{
    fullName = name;
    this->position = position;
    salary = 0;
    hireYear = 0;
}

Worker::Worker(std::string name, std::string position, double salary, int year)
{
    fullName = name;
    this->position = position;
    this->salary = salary;
    hireYear = year;
}

Worker::~Worker()
{
}

void Worker::setFullName(std::string name)
{
    fullName = name;
}

void Worker::setPosition(std::string position)
{
    this->position = position;
}

void Worker::setSalary(double salary)
{
    this->salary = salary;
}

void Worker::setHireYear(int year)
{
    hireYear = year;
}

void Worker::display() const
{
    std::cout << "Фамилия и инициалы: " << fullName << std::endl;
    std::cout << "Должность: " << position << std::endl;
    std::cout << "Зарплата: " << salary << std::endl;
    std::cout << "Год поступления: " << hireYear << std::endl;
}

int Worker::getExperience() const
{
    time_t t = time(0);
    tm* now = localtime(&t);

    int currentYear = now->tm_year + 1900;

    return currentYear - hireYear;
}
