#include<bits/stdc++.h>
using namespace std;

class Book
{
    string title;
    string author;
    int year;
public:
    void set(string t,string a,int y)
    {
        title=t;
        author=a;
        year=y;
    }
    void displayBooks(Book b[],int n)
    {
        cout<<"Title          Author          Year"<<endl;
        for(int i=0;i<n;i++)
        {
            cout<<b[i].title<<"           "<<b[i].author<<"           "<<b[i].year<<endl;
        }
    }
    void findBook(string title,Book ob[],int n)
    {
        bool flag=true;
        for(int i=0;i<n;i++)
        {
            if(title==ob[i].title)
            {
                cout<<"Found the Book";
                flag=false;
                break;
            }
        }
        if(flag)
        {
            cout<<"The book was not found,Sorry!!";
        }
    }


};
int main()
{
    cout<<"How many books do you want to store: ";
    int n;
    cin>>n;
    cin.ignore();
    Book b[n];
    string title;
    string author;
    int year;
    for(int i=0;i<n;i++)
    {
        cout<<"Title: ";
        getline(cin,title);
        cout<<"Author: ";
        getline(cin,author);
        cout<<"Year: ";
        cin>>year;
        cin.ignore();

        b[i].set(title,author,year);
    }
    cout<<endl;
    b[0].displayBooks(b,n);
    cout<<endl;
    string titl;
    cout<<"Search book: ";
    getline(cin,titl);
    b[0].findBook(titl,b,n);
}
