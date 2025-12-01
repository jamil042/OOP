#include<bits/stdc++.h>
using namespace std;

class person
{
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
    void setAge(int age)
    {
        this->age=age;
    }
    int getAge()
    {
        return age;
    }
};

class Student: private person
{
    /// setName(),getName(),setAge(),getAge();
    int id;
    char grade;

public:

    Student()
    {

    }
    Student(string n,int a,int i,char g)
    {
        setName(n);
        setAge(a);
        id=i;
        grade=g;
    }
    string getName_stu()
    {
        return getName();
    }
    int getAge_stu()
    {
        return getAge();
    }
    int getId()
    {
        return id;
    }
    char getGrade()
    {
        return grade;
    }

    void displayInfo()
    {
        cout<<"Name: "<<getName()<<endl;
        cout<<"Age: "<<getAge()<<endl;
        cout<<"Student ID: "<<id<<endl;
        cout<<"Grade: "<<grade<<endl;
    }
};

int main()
{
    Student s1("Jamil",19,202314102,'F');
    s1.displayInfo();
}
