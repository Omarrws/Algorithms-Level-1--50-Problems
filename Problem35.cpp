//#include <iostream>   
//#include <string>     
//
//using namespace std;
////Problem 35 is: simple calculator 
//
//
//
//enum enOperationType { Add = '+', Subtract = '-', Multiply = '*', Divide = '/' };
//
//
//float ReadNumber()
//{
//    float Number = 0;  
//
//    cout << " Enter the number" << endl;
//    cin >> Number;
//
//    return Number;  
//}
//
//
//enOperationType ReadOpType()
//{
//    char OT = '+';  
//
//    cout << " Enter Operation Type ( +, - , * , / )?\n";
//    cin >> OT;
//
//   
//    return (enOperationType)OT;
//}
//
//float Calculate(float Number1, float Number2, enOperationType OpType)
//{
//    switch (OpType)
//    {
//    case enOperationType::Add:
//        return Number1 + Number2;  
//    case enOperationType::Subtract:
//        return Number1 - Number2;  
//    case enOperationType::Multiply:
//        return Number1 * Number2;  
//    case enOperationType::Divide:
//        return Number1 / Number2;  
//    default:
//        return Number1 + Number2;  
//    }
//}
//
//
//int main()
//{
//   
//    float Number1 = ReadNumber();
//    float Number2 = ReadNumber();
//    enOperationType OpType = ReadOpType();
//
//    cout << endl << "Result = " << Calculate(Number1, Number2, OpType) << endl;
//
//}