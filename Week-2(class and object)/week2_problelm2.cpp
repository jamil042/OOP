#include<bits/stdc++.h>
using namespace std;

class point
{
private:
    int x;
    int y;
public:
    void setX(int a)
    {
        x=a;
    }
    void setY(int b)
    {
        y=b;
    }
    int distance(point ob2)
    {
        int d= sqrt((ob2.x-x)*(ob2.x-x) + (ob2.y-y)*(ob2.y-y));
        return d;
    }

};

int main()
{
    point ob1,ob2;
    ob1.setX(1);
    ob1.setY(3);

    ob2.setX(5);
    ob2.setY(6);

    cout<<"Distance is: "<<ob1.distance(ob2)<<endl;

}
