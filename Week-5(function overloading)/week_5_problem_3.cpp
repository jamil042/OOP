#include<bits/stdc++.h>
using namespace std;

class shape
{
public:
    double area(int a,int b)
    {
        return a*b;
    }
    double area(double pi,int r)
    {
        return pi*r*r;
    }
    double area(double b,double h)
    {
        return 0.5*b*h;
    }
};

int main()
{
    shape rectangle,circle,triangle;

    cout<<"area of rectangle: "<<rectangle.area(4,5)<<endl;
    cout<<"area of circle   : "<<circle.area(3.1416,3)<<endl;
    cout<<"area of triangle : "<<triangle.area(3,4)<<endl;
}
