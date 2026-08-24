#include<iostream>
using namespace std;
int main()
{
class student
{
private:
int roll;
public:
void getdata( int r)
{
roll=r;
}
void putdata()
{
cout<<"roll number="<<roll<<endl;
}
};
student s;
s.getdata(129);
s.putdata();
return 0;
}
