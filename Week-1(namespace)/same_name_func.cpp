#include<bits/stdc++.h>
using namespace std;

void display()
{
    cout<<"Hi from 1st Display"<<endl;
}

namespace myspace
{
    void display()
    {
        cout<<"HI"<<endl;
    }
    namespace myspace
    {
        void display()
        {
            cout<<"Hi from 2nd Display"<<endl;
        }
    }

}
//using namespace myspace;

int main()
{
    display();
    myspace::display();
    myspace::myspace::display();
}
