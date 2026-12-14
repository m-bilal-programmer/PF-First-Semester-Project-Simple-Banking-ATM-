#include<iostream>
#include<string>
#include<fstream>
#include <cstdlib>
#include<iomanip>
#include<windows.h>
using namespace std;


void saveBalance(float balance){
    ofstream file ("balance.txt");
    file<<balance<<endl;
    file.close();
}

void setColor(int color){
    HANDLE h = GetStdHandle(STD_OUTPUT_HANDLE);
    SetConsoleTextAttribute(h, color);

}


int main(){
int choice;
int limit = 20000;
string pin;
string correct_pin = "9832";
float balance = 1000;
int amount;
int counter= 0;
float total_deposit = 0;
float total_withdraw = 0;



cout <<  fixed << setprecision(2);

ifstream file ("balance.txt");

if (file)
{
    file>>balance;
    file.close();
}


cout<<"==========="; 
setColor(11);
cout<<"  Welcome to National Bank ATM  ";
setColor(7);
cout<<"==========="<<endl;

for (int i = 0; i < 3; i++)
{
    cout<<"Enter 4 digit Pin Here! ";
    getline(cin,pin);


     if (pin==correct_pin){
        setColor(10);
        cout<<"Correct Pin! "<<endl;
        setColor(7);
        break;
    }
     


    else{
    counter++;
    if (pin.length() != 4)
{
    setColor(14);
    cout<<"PIN must be exactly 4 digits"<<endl;
    setColor(7);

}
else{
    setColor(12);
    cout<<"Wrong Pin!"<<endl;
    setColor(7);
}
    setColor(14);
    cout<<3 - counter<<" Attempts left"<<endl;
    setColor(7);
}
}


if (counter == 3)
{
   setColor(12);
   cout<<"Card Blocked!"<<endl;
   setColor(7);
   return 0;
}

system("pause");
    
    do
{ 
    system("cls");
    
cout<<"================================================="<<endl; 
setColor(11);
cout<<"                  MAIN MENU   "<<endl;
setColor(7);
cout<<"================================================="<<endl;

cout<<"1. Balance Check"<<endl;
cout<<"2. Deposit"<<endl;
cout<<"3. Withdraw"<<endl;
cout<<"4. Exit"<<endl;

//input
cout<<"Enter Choice (1-4): ";
cin>>choice;

switch (choice)
{
case 1:
    setColor(10);
    cout<<"            Current Balance: "<<balance<<endl;
    setColor(7);
    break;

case 2:
    cout<<"Enter amount to deposit: ";
    cin>>amount;
    if (amount<=0)
    {
        setColor(12);
        cout<<"Invalid amount!"<<endl;
        setColor(7);
        
        
    }
    else{
        balance = balance + amount;
        setColor(10);
        cout<<"        Your New Balance: "<<balance<<endl;
        setColor(7);
        total_deposit = total_deposit + amount;
        saveBalance(balance);
    }
    
     break;
    

case 3:
    cout << "Enter amount to withdraw: ";
    cin>>amount;

    if (amount<=0)
    {
        setColor(12);
        cout<<"Invalid amount!"<<endl;
        setColor(7);
        break;
    }

    else if (amount % 500 != 0)
    {
        setColor(12);
        cout<<"Amount must be a multiple of 500"<<endl;
        setColor(7);
    }
    
    else if  (amount > limit)
    {
       setColor(12);
       cout<<"Limit exceeded!"<<endl;
       setColor(7);
       
    }
    
    
    
    else if (amount>balance)
    {
       setColor(12);
       cout<<"Insufficient Balance!"<<endl;
       setColor(7);
       cout<<"        Your balance: "<<balance<<endl;
    }
    else{
        balance = balance - amount;
        setColor(10);
       cout<<"     Withdrawal successful! Remaining balance: "<<balance<<endl;
       setColor(7);
       total_withdraw = total_withdraw + amount;
       saveBalance(balance);
        
    }
    break;

    case 4:
    cout << "Exiting system. Have a nice day!" << endl;
    break;

    default: 
    setColor(12);
    cout << "Invalid choice! Please select 1-4." << endl;
    setColor(7);
    break;
}
system("pause");
} while (choice !=4);
    
system("cls");

cout << "=================================================\n";
setColor(11);
cout << "                   RECEIPT              \n";
setColor(7);
cout << "=================================================\n";

cout<<"Deposit Amount       : "<<total_deposit<<endl;
cout<<"Withdraw Amount      : "<<total_withdraw<<endl;
cout<<"Current Balance      : "<<balance<<endl;
setColor(11);
cout<<"  Thank you for banking with us"<<endl;
setColor(7);

system("pause");

}

