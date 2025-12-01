#include<bits/stdc++.h>
using namespace std;

class student
{
public:
    int id;
    string name;
    float cgpa;

    void display()
    {
        cout<<"ID : "<<id<<endl<<"Name: "<<name<<endl<<"CGPA: "<<cgpa<<endl;
    }
};

int main()
{
    student s1,s2;

    cout<<"Take input of student 1"<<endl;
    cin>>s1.id;
    cin.ignore();
    string name;
    getline(cin,name);
    s1.name=name;
    cin>>s1.cgpa;

    cout<<endl<<"Take input of student 2"<<endl;
    cin>>s2.id;
    cin.ignore();
    string name2;
    getline(cin,name2);
    s2.name=name2;
    cin>>s2.cgpa;
    cout<<endl;
    s1.display();
    cout<<endl;
    s2.display();


}

