#include<bits/stdc++.h>
using namespace std;

namespace calculator
{
    namespace addition
    {
        int add(int a,int b)
        {
            return a+b;
        }
    }
    namespace subtraction
    {
        int sub(int a,int b)
        {
            return a-b;
        }
    }
}
//using namespace calculator::addition;
//using namespace calculator::subtraction;
int main()
{
    cout<<"Enter two number: ";
    int a,b;
    cin>>a>>b;
//    cout<<sub(a,b)<<endl;
//    cout<<add(a,b)<<endl;
    cout<<"sum of two numbers: "<<calculator::addition::add(a,b)<<endl;
    cout<<"Difference of two numbers: "<<calculator::subtraction::sub(a,b)<<endl;
}
