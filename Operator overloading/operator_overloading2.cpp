#include<bits/stdc++.h>
using namespace std;

class Compare
{
    int x,y;
public:
    Compare()
    {

    }
    Compare(int a,int b)
    {
        x=a;
        y=b;
    }
    void display()
    {
        cout<<x<<"+i"<<y<<endl;
    }

    bool operator >(Compare c)
    {
        double mod1=sqrt(x*x+y*y);
        double mod2=sqrt(c.x*c.x+c.y*c.y);
        if(mod1>mod2)
            return true;
        else
            return false;
    }

};

int main()
{
    Compare a(3,6);
    Compare b(2,4);
    a.display();
    b.display();
    if(a>b)
    {
        cout<<"A > B"<<endl;
    }
    else
        cout<<"B > A" <<endl;

}
