#include<bits/stdc++.h>
using namespace std;

class area
{
public:
    virtual double getarea()=0;

};

class rectangle:public area
{
    int h,b;
public:
    rectangle(int a,int b)
    {
        h=a;
        this->b=b;
    }
    double getarea()
    {
        //cout<<"Area of rectangle is : "<<h*b<<endl;
        return h*b;
    }
};

class triangle:public area
{
    int h,b;
public:
    triangle(int a,int b)
    {
        h=a;
        this->b=b;
    }
    double getarea()
    {
        //cout<<"Area of tri is : "<<h*b*0.5<<endl;
        return h*b*0.5;
    }
};

int main()
{
    area *pt;

    rectangle r(10,20);
    pt=&r;
    double gr=pt->getarea();
    cout<<gr<<endl;

    triangle t(2,4);
    pt=&t;
    double gt=pt->getarea();
    cout<<gt<<endl;
}
