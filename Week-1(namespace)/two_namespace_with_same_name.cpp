#include<bits/stdc++.h>
using namespace std;

namespace first
{
    int val1=500;
}

namespace first
{
    int val2=501;
}
//using namespace first;
int val1=0;  ///this is and first::val1 is not same

int main()
{
    cout<<first::val1<<endl;
    cout<<first::val2<<endl;
    cout<<val1<<endl;

}
