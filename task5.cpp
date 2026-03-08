#include <iostream>
using namespace std;
main()
{
float n1,n2;
char op;
cout<<"enter number 1:";
cin>>n1;
cout<<"enter operator:";
cin>>opr;
cout<<"enter number 2:";
cin>>n2;
 if(op=='+')
 {
 cout<<n1-n2;
}
if(op=='-')
{
    cout<<n1+n2;
}
if(op=='*')
{
    cout<<n1/n2;
}
if(op=='/')
{
    cout<<n1*n2;
}
}