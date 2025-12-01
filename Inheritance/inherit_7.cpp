#include<bits/stdc++.h>
using namespace std;

class person
{
protected:
    string name;
    int age;
public:
    void setName(string n)
    {
        name=n;
    }
    string getName()
    {
        return name;
    }
    void setAge(int a)
    {
        age=a;
    }
    int getAge()
    {
        return age;
    }
};

class employee: protected person
{
    ///protected: setName(),getName(),setAge(),getAge()
public:
    int id;
    string dept;

    employee()
    {

    }
    employee(string n,int a,int i,string d)
    {
        setName(n);
        setAge(a);
        id=i;
        dept=d;
    }

    string getName_emp()
    {
        return getName();
    }
    int getAge_emp()
    {
        return getAge();
    }
    int getId()
    {
        return id;
    }
    string getDept()
    {
        return dept;
    }

    void displayEmployeeInfo()
    {
        cout<<"Name : "<<getName()<<endl;
        cout<<"Age  : "<<getAge()<<endl;
        cout<<"ID   : "<<id<<endl;
        cout<<"Dept : "<<dept<<endl;
    }
};

int main()
{
    employee e("Jamil",19,202314102,"CSE");
    e.displayEmployeeInfo();
}
