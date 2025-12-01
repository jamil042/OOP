#include<bits/stdc++.h>
using namespace std;

class Employee
{
    string name;
    long id;
    float salary;
public:
    void set(string nam,long i,float sal)
    {
        name=nam;
        id=i;
        salary=sal;
    }
    void update_salary(float perform)
    {
        if(perform>1.4)
        {
            cout<<"Invalid performance"<<endl;
        }
        else
        {
            salary*=perform;
            cout<<"Updated salary"<<endl;
            cout<<"Now salary is: "<< salary<<endl;
        }

    }
//    void display()
//    {
//        cout<<"Name:
//    }
};

int main()
{
    Employee p1;
    string name;
    cout<<"Name: ";
    getline(cin,name);
    long id;
    cout<<"ID: ";
    cin>>id;
    float salary;
    cout<<"Salary: ";
    cin>>salary;

    p1.set(name,id,salary);

    cout<<"Performance Rating is: ";
    float rat;
    cin>>rat;
    cout<<endl;
    p1.update_salary(rat);


}
