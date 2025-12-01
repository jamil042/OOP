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
    s1.id=202314102;
    s1.name= "MR. X";
    s1.cgpa=3.31;

    s2.id=202314105;
    s2.name= "MR. Y";
    s2.cgpa=4.00;

    s1.display();
    cout<<endl;
    s2.display();


}
