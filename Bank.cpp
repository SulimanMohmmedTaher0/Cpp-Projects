#include <iostream>
using namespace std ; 
class BankAccount { 
    private : 
    string namePerson ;
    int idPerson ;
    double MoneyPerson ;
     friend class BankOperations ;
    public : 
    BankAccount(string name , int id  ) 
    :idPerson(id) , MoneyPerson(0) 
      
    {
  setnamePerson(name) ;
    }

    BankAccount() { 
      namePerson = " no name " ; 
      idPerson = 0 ;
      MoneyPerson = 0 ; 
    }
    

    void  setnamePerson(string nameANDchaging) { 
        if(nameANDchaging !="") {
      namePerson = nameANDchaging; 
        }
        else { 
             namePerson = " no name " ;   
           cout << " Invaild Name " <<endl; 
           exit(0) ;
          
        }
    }

      string getnamePerson()  { 
        cout << " namePerson   : "  ;
        return namePerson ;
    
     }
     int getidPerson () { 
        cout << " idPerson : " ;
        return idPerson ;
     }
     double getMony () { 
      cout << " MoneyPerson : " ;
      return MoneyPerson ; 
     }
} ;

class BankOperations {
   private : 
    BankAccount & Account ;
    
  public : 
  BankOperations (BankAccount & AccountReception)
  :Account(AccountReception) { 
  }  

  void Deposit (double amount ) { 
 if (amount <= 0) {
  
 }
 else { 
  Account.MoneyPerson += amount ; 
   
 }
  }
  void Withdraw (double amount) { 
  if (amount > 0 && amount <= Account.MoneyPerson) { 
    Account.MoneyPerson -= amount ; 
      
  }
  else { 
    cout << "Invalid Amount or Insufficient Balance" << endl;
  }

  }
bool  SearchAccount(BankAccount Account[] , int size , int id) { 
  for (int i = 0 ; i < size ; i ++  ) { 
    if (Account[i].idPerson  == id ) { 
      cout << " namePerson : " <<Account[i].namePerson<<endl; 
      cout << "idPerson : " << Account[i].idPerson <<endl; 
      cout << " MoneyPerson : " << Account[i].MoneyPerson<<endl; 
      return true ;
    }
     }
   
 cout << " Account not found ! " <<endl; 
 return false ;
 
}
   double totleMony (BankAccount Account[] , int size ) { 
        double totle = 0 ; 
    for ( int i = 0 ; i < size ; i ++ ) { 
      
       totle += Account[i].MoneyPerson  ;
       
    }
      return totle ;
   }
};
int main () { 

    int index = 1001 ;
  BankAccount Account[5]; 

  BankAccount a1 ("ali" , index++) ;
  BankOperations p1 (a1) ;
   p1.Deposit(200);
   p1.Withdraw(100) ; 
   Account[0]  =  a1 ; 

  BankAccount a2 ("Ahmid" , index++) ; 
  BankOperations p2 (a2) ; 
  p2.Deposit(500);
  p2.Withdraw(300) ;
  Account[1]=a2; 

 for (int i = 0 ; i < 2 ; i ++ ) { 
  cout << "" << Account[i].getnamePerson() <<endl; 
    cout << "" << Account[i].getidPerson() <<endl; 
      cout << "" << Account[i].getMony() <<endl; 
           cout << "==========================="<<endl; 
 }
 
  p2.SearchAccount(Account , 2 , 1002) ;
    cout << "==========================="<<endl; 
     double totle =  p1.totleMony(Account , 2 ) ; 
     cout << " totle Mony : " << totle << endl; 
}
// The second object (`Object 2`) was not displayed directly to avoid cluttering the Terminal output. The first object was used to demonstrate storing data in the array,
// while the second object was used for the search operation.
// However, all objects are stored in the array. The only difference is that `cout` was not used to display the second object's details directly.