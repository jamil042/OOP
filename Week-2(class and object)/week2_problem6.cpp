#include<bits/stdc++.h>
using namespace std;

class Complex
{
    int real;
    int img;

public:
    void set(int r,int i)
    {
        real=r;
        img=i;
    }
    void sum(Complex ob[],int n)
    {
        cout<<"Sum of real part is: "<<ob[0].real+ob[1].real<<endl;
        cout<<"Sum of imaginary part is: "<<ob[0].img+ob[1].img<<endl;
        cout<<"Answer is: "<<ob[0].real+ob[1].real<<"+"<<ob[0].img+ob[1].img<<"i"<<endl;
    }
    void diff(Complex ob[],int n)
    {
        cout<<"Diff of real part is: "<<ob[0].real-ob[1].real<<endl;
        cout<<"Diff of imaginary part is: "<<ob[0].img-ob[1].img<<endl;
        cout<<"Answer is: "<<ob[0].real-ob[1].real<<"+"<<ob[0].img-ob[1].img<<"i"<<endl;
    }
};

int main()
{
    Complex ob[2];
    int real;
    int img;
    for(int i=0;i<2;i++)
    {
        cin>>real>>img;

        ob[i].set(real,img);
    }
    ob[0].sum(ob,2);
    cout<<endl;
    ob[0].diff(ob,2);

}
