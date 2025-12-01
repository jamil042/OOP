#include<bits/stdc++.h>
using namespace std;

class Employee
{
    string name;
    int year;
    string add;

public:
    void set(string nam,int yea,string addr)
    {
        name=nam;
        year=yea;
        add=addr;
    }
    void display(Employee ob[],int n)
    {
        cout<<"Name         "<<"Year        "<<"Address         "<<endl;
        for(int i=0;i<n;i++)
        {
            cout<<ob[i].name<<"         "<<ob[i].year<<"        "<<ob[i].add<<endl;
        }
    }

};

int main()
{
    Employee ob[3];
    string name;
    int year;
    string address;

    for(int i=0;i<3;i++)
    {
        cout<<"Information of employee "<<i+1<<" is: "<<endl;
        cout<<"Name: ";
        getline(cin,name);
        cout<<"Year: ";
        cin>>year;
        cin.ignore();
        cout<<"Address: ";
        getline(cin,address);

        ob[i].set(name,year,address);
    }
    ob[0].display(ob,3);
}
