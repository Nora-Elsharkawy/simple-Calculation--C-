#include<iostream>
using namespace std;


int main()
{
    cout<<"Please enter Number1\n";
    int x;
    cin>>x;
    cout<<"Please enter Number2\n";
    int y;
    cin>>y;
    cout<<"Please enter the Operator\n";
    char op;
    cin>>op;
    switch (op)
    {
        case '+':
        cout<<"The Result: "<<x+y<<endl;
        break;
        case '-':
        cout<<"The Result: "<<x-y<<endl;
        break;
        case '*':
        cout<<"The Result: "<<x*y<<endl;
        break;
        case '/':
        cout<<"The Result: "<<x/y<<endl;
        break;
        case '%':
        cout<<"The Result: "<<x%y<<endl;
        break;
        defalt :
        cout<<"Invalid Operator\n";
    }
}
