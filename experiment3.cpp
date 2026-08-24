#include<iostream>
using namespace std;
class savingaccount{
private:
string accountholdername;
int accountnumber;
double balance;
double interestrate;
public:
savingaccount(string name,int accnumber,double initialbalance,double rate){
accountholdername=name;
accountnumber=accnumber;
balance=initialbalance;
interestrate=rate;
}
void deposit(double amount){
if(amount>0){
balance+=amount;
cout<<"deposited:$"<<amount<<endl;
}
}
void withdraw(double amount){
if(amount>0 && amount <=balance){
balance-=amount;
cout<<"withdrawn:$"<<amount<<endl;
}else{
cout<<"insufficient balance!"<<endl;
}
}
void applyintrest(){
double interest=balance*interestrate/100;
balance+=interest;
cout<<"interest applied:$"<<interest<<endl;
}
void display(){
cout<<"\n[savings account]"<<endl;
cout<<"account holder:"<<accountholdername<<endl;
cout<<"account number:"<<accountnumber<<endl;
cout<<"balance:$"<<balance<<endl;
cout<<"interest rate:"<<interestrate<<"%"<<endl;
}
};
class checkingaccount{
private:
string accountholdername;
int accountnumber;
double balance;
double transactionfee;
public:
checkingaccount(string name,int accnumber,double initialbalance,double fee){
accountholdername=name;
accountnumber=accnumber;
balance=initialbalance;
transactionfee=fee;
}
void deposit(double amount){
if(amount>0){
balance+=amount;
cout<<"deposited:$"<<amount<<endl;
}
}
void withdraw(double amount){
double total=amount+transactionfee;
if(total<=balance){
balance-=total;
cout<<"withdrawn:$"<<amount<<"($"<<transactionfee<<"fee applied)"<<endl;
}else{
cout<<"insufficient balance for withdrawal+fee!"<<endl;
}
}
void display(){
cout<<"\n[checking account]"<<endl;
cout<<"account holder:"<<accountholdername<<endl;
cout<<"account number:"<<accountnumber<<endl;
cout<<"balance:$"<<balance<<endl;
cout<<"transaction fee:"<<transactionfee<<endl;
}
};
int main(){
savingaccount savings("alice",1001,5000.0,3.0);
checkingaccount checking("bob",1002,3000.0,20.0);
savings.display();
savings.deposit(1000);
savings.withdraw(2000);
savings.display();
checking.display();
checking.deposit(1500);
checking.withdraw(1000);
checking.display();
return 0;
}


