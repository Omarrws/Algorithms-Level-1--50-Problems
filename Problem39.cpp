//#include <iostream>   
//#include <string>     
//
//using namespace std;
////problem 39 is: write program to read a BillValue and add service fee and sales tax to it, and print the totalBill
//
//
//float ReadPositiveNumber(string Message)
//{
//    float Number = 0;  
//
//   
//    do
//    {
//        cout << Message << endl;  
//        cin >> Number;  
//    } while (Number <= 0);  
//
//    return Number;  
//}
//
//float TotalBillAfterServiceAndTax(float TotalBill)
//{
//    TotalBill = TotalBill * 1.1;   
//    TotalBill = TotalBill * 1.16;  
//
//    return TotalBill;  
//}
//
//
//int main()
//{
//    
//    float TotalBill = ReadPositiveNumber(" Enter Total Bill"); 
//    cout << "\nTotal Bill = " << TotalBill << endl;
//    cout << "\nTotal Bill After Service and Tax = "
//        << TotalBillAfterServiceAndTax(TotalBill) << endl;
//}