#include<bits/stdc++.h>
using namespace std;

void Swap(int &a,int &b)
{
    int tmp=a;
    a=b;
    b=tmp;
}

void Swap(double &a,double &b)
{
    double tmp=a;
    a=b;
    b=tmp;
}

int main()
{
    cout<<"Before swap(int): "<<endl;
    int a,b;
    cout<<"a= ";
    cin>>a;
    cout<<"b= ";
    cin>>b;

    cout<<"After swap: "<<endl;
    Swap(a,b);
    cout<<"a= "<<a<<endl;
    cout<<"b= "<<b<<endl<<endl;

    cout<<"Before swap(double): "<<endl;
    double c,d;
    cout<<"a= ";
    cin>>c;
    cout<<"b= ";
    cin>>d;

    cout<<"After swap: "<<endl;
    Swap(c,d);
    cout<<"a= "<<c<<endl;
    cout<<"b= "<<d<<endl;

}
