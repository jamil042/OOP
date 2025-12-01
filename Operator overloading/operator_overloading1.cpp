#include<bits/stdc++.h>
using namespace std;

class point
{
    int x,y;
public:
    point()
    {

    }
    point(int a,int b)
    {
        x=a;
        y=b;
    }

    void display()
    {
        cout<<x<<"+i"<<y<<endl;
    }

    point operator +(point &pp)
    {
        point ans;
        ans.x=x+pp.x;
        ans.y=y+pp.y;

        return ans;
    }


};

int main()
{
    point a(1,2);
    point b(2,5);

    point c=a+b;

    a.display();
    b.display();
    c.display();
}
