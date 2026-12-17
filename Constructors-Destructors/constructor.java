class AccountDetails {
    String city;
    
    AccountDetails(String city) {
        this.city = city;
    }
}
class BankAccount
 {
    AccountDetails details;
    String acc_Holder;
    long acc_No;
    double balance;
    String bank_Name;
     
       BankAccount() 
     {
       this("Unknown",1001,0.0,"SBI",new AccountDetails ("jodhpur"));
      }
      
     BankAccount(String acc_Holder,long acc_No, double balance, String bank_Name, AccountDetails details) 
     {
      this .acc_Holder =acc_Holder ;
      this .acc_No =acc_No;
      this .balance =balance;
      this .bank_Name =bank_Name;
      this . details= details;
      }
      
      BankAccount(BankAccount ba)
      {
      this .acc_Holder =ba.acc_Holder ;
      this .acc_No =ba.acc_No;
      this .balance =ba.balance;
      this .bank_Name =ba.bank_Name;
      this .details=new AccountDetails(ba.details.city);
       }
      
      void display()
      {
           System.out.println();
           System.out.println(" "+bank_Name.toUpperCase());
          System.out.println("===BANK ACCOUNT===");
          System.out.println("Account Holder:"+acc_Holder);
          System.out.println("Account Number:"+acc_No);
          System.out.println("Balance:"+balance);  
           System.out.println("City:"+details.city);           
       }
}
public class Main {
	public static void main(String[] args)
	{
		AccountDetails a1=new AccountDetails("Jodhpur");
		BankAccount ba1=new BankAccount();
	    BankAccount ba2=new BankAccount("Ravi", 2001, 5000.0, "HDFC",a1);
	    BankAccount ba3=new BankAccount(ba2);
	    ba1.display();
	    ba2.display();
	    ba3.balance=9000;
	    ba3.display();
	}
}