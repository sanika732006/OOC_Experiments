#include<iostream>
using namespace std;
class Student
{
private:
char name[30];
int roll_number;
float marks;
public:
void inputDetails()
{
cout<<"enter name of student:";
cin>>name;
cout<<"enter the roll number of student:";
cin>>roll_number;
cout<<"enter the marks of student:";
cin>>marks;
}
void displayDetails()
{
cout<<"\nstudentDetails\n";
cout<<"the name of student is:"<<name<<endl;
cout<<"roll number of the student is:"<<roll_number<<endl;
cout<<"marks of the student are:"<<marks<<endl;
}
};
int main()
{
Student studentObj; 
studentObj.inputDetails();
studentObj.displayDetails();
return 0;
}
