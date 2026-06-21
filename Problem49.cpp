#include <iostream>   
#include <string>     

using namespace std;


//Problem 49 ATM PIN 3 Times



string ReadPinCode()
{
    string PinCode;  

    
    cout << " Enter PIN code \n";
    cin >> PinCode;

    return PinCode;  
}


bool Login()
{
    string PinCode;  
    int Counter = 3; 

   
    do
    {
        Counter--;  
        PinCode = ReadPinCode();  

        if (PinCode == "1234") 
        {
            return true;  
        }
        else
        {
            cout << "\nWrong PIN, you have " << Counter << " more tries\n";  
        }

    } while (Counter >= 1 && PinCode != "1234");  
    return false; 
}


int main()
{
  
    if (Login())
    {
       
        cout << "\nYour account balance is " << 7500 << '\n';  
    }
    else
    {
        cout << "\nYour card is blocked. Call the bank for help.\n";  
    }
}