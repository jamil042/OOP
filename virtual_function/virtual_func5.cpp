#include<bits/stdc++.h>
using namespace std;

class Employee
{
public:
    virtual double calculateSalary()=0;
};

class FullTimeEmployee: public Employee
{
public:
    int s=50000;
    double calculateSalary()
    {
        return s;
    }
};
class PartTimeEmployee: public Employee
{
    int s1;
public:
    PartTimeEmployee(int s)
    {
        s1=s;
    }
    double calculateSalary()
    {
        return s1*300;
    }

};

void printSalary(Employee &e)
{
    cout<<e.calculateSalary()<<endl;
}

int main()
{
    //Employee e;
    FullTimeEmployee fe;
    PartTimeEmployee pe(5);

    printSalary(fe);
    printSalary(pe);


}
