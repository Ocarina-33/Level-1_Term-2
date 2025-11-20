#include <iostream>
#include<cstring>
using namespace std;

class  BankAccount{
  
  private:
  string accName;
  string accNumber;
  double balance;

  public:

      BankAccount(){
        accName=" ";
        accNumber=" ";
        balance=0;
      }

      void setAccDetails(string acc,string n,  double b){
        accNumber=acc;
        accName=n;
        balance=b;
      }


      string getName(){
        return accName;
      }

      string getAccNumb(){
        return accNumber;
      }

      double getBalance(){
        return balance;
      }


      void displayAcc(){
        cout<<"Account Number: "<<accNumber<<"\n";
        cout<<"Account Holder: "<<accName<<"\n";
        cout<<"Balance: $"<<balance<<"\n";
        cout<<"\n";

      }


      void deposit(double d){
        balance+=d;
      }

      void withdraw(double w){
        if(balance>=w){
        balance-=w;
      }
       else cout<<"Insufficient Balance\n";
      }

      ~BankAccount(){}
      


};

#define size 100

class Bank{
private:
   BankAccount acchol[size];
   int ind;

   public:

   Bank(){
    ind=0;
   }

   void addAccount(string number, string name){
    if(ind<size){
        acchol[ind].setAccDetails(number,name,0);
        ind++;
    }
      
      else cout<<"The Bank is full!\n";

   }


   void deposit(string accnumb, double d){
        int f=0;
       for(int i=0;i<ind;i++){
        if( acchol[i].getAccNumb()== accnumb){
            acchol[i].deposit(d);
            f=1;
            return;
        }
       }
       if(f==0){
        cout<<"Invalid Account Number\n";
       }
   }


   void withdraw(string accnumb, double w){

      int f=0;
       for(int i=0;i<ind;i++){
        if(acchol[i].getAccNumb()== accnumb){
            acchol[i].withdraw(w);
            f=1;
            return;
        }
       }
       if(f==0){
        cout<<"Invalid Account Number\n";
       }

   }

   void displayAllAccounts(){

    cout<<"Registered Accounts:\n";
     for(int i=0;i<ind;i++){
        acchol[i].displayAcc();
     }
      cout<<"\n";
   }

   void removeAccount(string accnumb){
    string name;
    string accn;
      for(int i=0;i<ind;i++){
        if(acchol[i].getAccNumb()== accnumb){
            name=acchol[i].getName();
            accn=acchol[i].getAccNumb();
            acchol[i]=acchol[ind-1];
            ind--;
         }
          
      }
          cout<<"Account \'" <<name<<" ("<<accn<<")\' removed successfully\n\n";

   }
};






int main() {
Bank bank;
// Add new bank accounts
bank.addAccount("12345", "John Doe");
bank.addAccount("67890", "Jane Smith");
// Perform transactions
bank.deposit("12345", 1000.0);
bank.deposit("67890", 500.0);
// Display account details
bank.displayAllAccounts();
// Perform transactions
bank.withdraw("12345", 200.0);
bank.withdraw("67890", 500.0);
// Display account details after transaction
bank.displayAllAccounts();
// Remove an account
bank.removeAccount("67890");
// Display account details after removal
bank.displayAllAccounts();
// Add more accounts
bank.addAccount("24680", "Sarah Adams");
bank.addAccount("13579", "Michael Lee");
// Perform transactions on the newly added accounts
bank.deposit("24680", 1500.0);
bank.deposit("13579", 200.0);
bank.withdraw("13579", 100.0);
bank.withdraw("24680", 300.0);
// Display all accounts
bank.displayAllAccounts();
return 0;
}
