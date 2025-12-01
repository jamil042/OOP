#include<bits/stdc++.h>
using namespace std;

class shape
{
public:
    virtual double area()=0;
};
class rectangle: public shape
{
public:
    int a,b;
    rectangle(int a,int b)
    {
        this->a=a;
        this->b=b;
    }
    double area()
    {
        return a*b;
    }
};
class triangle:public shape
{
public:
    int a,b;
    triangle(int a,int b)
    {
        this->a=a;
        this->b=b;
    }
    double area()
    {
        return a*b*0.5;
    }
};

void printArea(shape *s)
{
    cout<<s->area()<<endl;
}

int main()
{
    shape *s;
    rectangle r(10,20);
    triangle t(2,4);

    s=&r;
    printArea(s);

    s=&t;
    printArea(s);
}

