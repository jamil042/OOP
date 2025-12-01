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

    Compare operator +(Compare &pp)
    {
        Compare ans;
        ans.x=x+pp.x;
        ans.y=y+pp.y;

        return ans;
    }

    Compare operator -(Compare &pp)
    {
        Compare ans1;
        ans1.x=x-pp.x;
        ans1.y=y-pp.y;

        return ans1;
    }



    Compare operator *(Compare &pp)
    {
        Compare ans2;
        ans2.x=x*pp.x;
        ans2.y=y*pp.y;

        return ans2;
    }


    bool operator >(Compare &c)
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

    Compare c=a+b;
    cout<<"sum: "<<endl;
    c.display();
    Compare d=a-b;
    cout<<"subs: "<<endl;
    d.display();
    Compare e=a*b;
    cout<<"Mul: "<<endl;
    e.display();

    if(a>b)
    {
        cout<<"A > B"<<endl;
    }
    else
        cout<<"B > A" <<endl;

}

