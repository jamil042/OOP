#include<bits/stdc++.h>
using namespace std;

class Area
{
    int len;
    int bre;
public:
    void setDim(int l,int b)
    {
        len=l;
        bre=b;
    }
    float getArea()
    {
        return 0.5*len*bre;
    }
};
int main()
{
    Area rec;
    cout<<"Take input length: ";
    int len;
    cin>>len;

    cout<<"Take input bredth: ";
    int bre;
    cin>>bre;

    rec.setDim(len,bre);
    cout<<"Area of Rectangle is: "<<rec.getArea()<<endl;
}
