//#include <iostream>   
//#include <string>     
//
//using namespace std;
////Problem 31 is: power of M
//
//
//int ReadNumber()
//{
//    int Number;  
//    
//    cout << " Enter a number? " << endl;
//    cin >> Number;
//
//    return Number;  
//}
//
//
//int ReadPower()
//{
//    int Number;  
//
//   
//    cout << " Enter the power? " << endl;
//    cin >> Number;
//
//    return Number;  
//}
//
//
//int PowerOfM(int Number, int M)
//{
//    
//    if (M == 0)
//    {
//        return 1;
//    }
//
//    int POfM = 1;  
//
//   
//    for (int i = 1; i <= M; i++)
//    {
//        POfM = POfM * Number;
//    }
//
//
//    return POfM;
//}
//
//void printPowerOfM() {
//    int result = PowerOfM(ReadNumber(), ReadPower());
//    cout <<" Result is: "<<  result<< endl;
//}
//
//int main()
//{  
//    printPowerOfM();
//}