#include<bits/stdc++.h>
using namespace std;


double area(double l,double b)
{
    return l*b;
}

double area(double pi,int r)
{
    return pi*r*r;
}

int main()
{
    cout<<"Enter the value of length : ";
    double l;
    cin>>l;
    cout<<"Enter the value of bredth : ";
    double k;
    cin>>k;

    cout<<"Area of rectangle: "<<area(l,k)<<endl<<endl;

    cout<<"Enter the value of radius: ";
    int r;
    cin>>r;

    cout<<"Area of circle : "<<area(3.1416,r)<<endl;
}
