#include<bits/stdc++.h>
using namespace std;

class Animal
{
public:
    string name;
    int age;
    Animal()
    {

    }
    Animal(string n,int a)
    {
        name=n;
        age=a;
    }
    void displayInfo()
    {
        cout<<"name: "<<name<<endl;
        cout<<"age: "<<age<<endl;
    }
};

class Dog: public Animal
{
public:
    string breed;
    Dog()
    {

    }
    Dog(string na,string b,int a):Animal(na,a) ///animal er constructor use korter pari
    {
        //name=na;
        breed=b;
        //age=a;
    }
    void displayInfo()
    {
        Animal::displayInfo(); ///we can use this through base class . we cout something in base class
        cout<<"breed: "<<breed<<endl;
    }
};

int main()
{
    Dog d("tommy","what",19);
    d.displayInfo();
}
