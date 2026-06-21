//#include <iostream>   
//#include <string>     
//
//using namespace std;
//
////Problem 48 is: Write a program to read the ATM PIN code from the user, then check if PIN Code = 1234, then show the balance to the user; otherwise, print "Wong PIN" and ask the user to enter the PIN again.Assume User Balance is 7500.
//
//string ReadPinCode()
//{
//    string PinCode;  
//
// 
//    cout << " Enter PIN code \n";
//    cin >> PinCode;
//
//    return PinCode;  
//}
//
//
//bool Login()
//{
//    string PinCode; 
//
//    
//    do
//    {
//        PinCode = ReadPinCode(); 
//
//        if (PinCode == "1234")  
//        {
//            return true;  
//        }
//        else
//        {
//            cout << "\nWrong PIN\n";  
//            
//        }
//
//    } while (PinCode != "1234");  
//
//    return false;  
//}
//
//
//int main()
//{
//   
//    if (Login())
//    {
//        
//        cout << "\nYour account balance is " << 7500 << '\n';  
//    }
//
//    
//}