#include<bits/stdc++.h>
using namespace std;

class stopwatch
{
    double elapse_time;
    bool running;
    double start_time;

public:
    stopwatch()
    {
        elapse_time=0;
        running=false;
        start_time=0;
    }

    void start()
    {
        if(running)
        {
            cout<<"stopwatch is running"<<endl;
        }
        else
        {
            start_time=(double)clock();
            running=true;
            cout<<"stopwatch started"<<endl;
        }
    }

    void stop()
    {
        if(running)
        {
            double end_time= (double)clock();
            elapse_time+=(end_time-start_time)/CLOCKS_PER_SEC;
            running=false;
            cout<<"stopwatch stopped"<<endl;
        }
        else
        {
            cout<<"stopwatch is not running"<<endl;
        }
    }

    void show()
    {
        double current_time;
        if(running)
        {
            current_time=elapse_time+((double)clock()-start_time)/CLOCKS_PER_SEC;
        }
        else
            current_time=elapse_time;
        cout<<"Elapse time: "<<current_time<<" seconds"<<endl;
    }

    ~stopwatch()
    {
        //show();
    }
};

int main()
{
    cout<<"press enter to start"<<endl;
    stopwatch sw;
    if(getchar())
    sw.start();
    cout<<"press enter to start"<<endl;
    if(getchar())
        sw.stop();
    sw.show();
}
