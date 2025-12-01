#include<bits/stdc++.h>
using namespace std;

namespace busspace
{
    int traveltime(int vel)
    {
        return 180/vel;
    }
}
namespace trainspace
{
    int traveltime(int vel)
    {
        return 180/vel;
    }
}

int main()
{
    cout<<"Velocity of Bus: ";
    int velB;
    cin>>velB;

    cout<<"Velocity of Train: ";
    int velT;
    cin>>velT;

    int tB=busspace::traveltime(velB);
    int tT=trainspace::traveltime(velT);
    if(tB>tT)
    {
        cout<<"Railway"<<endl;
    }
    else
    {
        cout<<"Roadway"<<endl;
    }
}
