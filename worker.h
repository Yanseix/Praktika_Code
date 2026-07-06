#ifndef WORKER_H
#define WORKER_H

#include <string>

class Worker
{
private:
    std::string fullName;
    std::string position;
    double salary;
    int hireYear;

public:
    Worker();
    Worker(std::string name, std::string position);
    Worker(std::string name, std::string position, double salary, int year);
    ~Worker();

    void setFullName(std::string name);
    void setPosition(std::string position);
    void setSalary(double salary);
    void setHireYear(int year);

    void display() const;
    int getExperience() const;
};

#endif
