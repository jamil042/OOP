#include<bits/stdc++.h>
using  namespace std;

class unary
{
public:
    int x;
    unary()
    {

    }
    unary(int a)
    {
        x=a;
    }
    void operator --()
    {
        x--;
    }
    void operator --(int)
    {
        x--;
    }
};

int main()
{
    unary ob(3);
    --ob;
    cout<<ob.x<<endl;

    unary ob1(5);
    ob1--;
    cout<<ob1.x<<endl;
}
