
#include<bits/stdc++.h>
using namespace std;
class Time
{
    int hours;
    int minu;
    int sec;
public:
    void sets(int h,int m,int s)
    {
        hours=h;
        minu=m;
        sec=s;
    }
    void calculate(Time l2) ///let l1 is > l2
    {
        cout<<"Time difference "<<-l2.hours+hours<<" hours "<<-l2.minu+minu<<" minutes "<<-l2.sec+sec<<" seconds"<<endl;
    }
};
int main()
{
    Time l1;
    Time l2;
    cout<<"Enter hours,minutes and seconds for 1st city: ";
    int h,m,s;
    cin>>h>>m>>s;
    l1.sets(h,m,s);

    cout<<"Enter hours,minutes and seconds for 2nd city: ";
    int h1,m1,s1;
    cin>>h1>>m1>>s1;
    l2.sets(h1,m1,s1);

    l1.calculate(l2);
}
