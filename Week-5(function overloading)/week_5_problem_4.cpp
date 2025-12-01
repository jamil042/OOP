#include<bits/stdc++.h>
using namespace std;

class box
{
    int len,width,height;
public:
    void set(int l,int w)
    {
        len=l;width=w;height=1;
    }
    void set(int l,int w,int h)
    {
        len=l;width=w;height=h;
    }
};

int main()
{
    box b;
    b.set(3,4);
    b.set(3,4,5);
}
