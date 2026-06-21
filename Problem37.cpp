//#include <iostream>   
//#include <string>     
//
//using namespace std;
//
////Problem 37 is : write program read number and check if it is prime or not 
//
//enum PrimNotPrime { Prime = 1, NotPrime = 2 };
//
//
//int ReadPositiveNumber(string Message)
//{
//    int Number = 0;  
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
//
//PrimNotPrime CheckPrime(int Number)
//{
//   
//    int M = round(Number / 2);
//
//    
//    for (int Counter = 2; Counter <= M; Counter++)
//    {
//        if (Number % Counter == 0)  
//            return PrimNotPrime::NotPrime;
//    }
//
//    return PrimNotPrime::Prime;  
//}
//
//
//void PrintNumberType(int Number)
//{
//    
//    switch (CheckPrime(Number))
//    {
//    case PrimNotPrime::Prime:
//        cout << "The Number is Prime\n";
//        break;
//    case PrimNotPrime::NotPrime:
//        cout << "The Number is Not Prime\n";
//        break;
//    }
//}
//
//
//int main()
//{
//   
//    PrintNumberType(ReadPositiveNumber(" Enter Positive Number"));
//
//   
//}