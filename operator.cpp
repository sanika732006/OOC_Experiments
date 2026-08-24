#include<iostream>
using namespace std;
int main()
{
int a=5;
int b=10;
int c;
c=a+b;
cout<<"the sum of "<<a<<" and "<<b<<"is"<<c<<endl;
c=a-b;
cout<<"the difference between"<<a<<" and "<<b<<" is "<<c<<endl;
c=a*b;
cout<<"the product of "<<a<<" and "<<b<<" is "<<c<<endl;
c=a/b;
cout<<"the quotient of "<<a<<" and "<<b<<" is "<<c<<endl;
bool d=(a==b);
cout<<"is "<<a<<" equal to "<<b<<"?"<<d<<endl;
d=(a!=b);
cout<<"is "<<a<<" not equal to "<<b<<"?"<<d<<endl;
return 0;
}
