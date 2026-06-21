//#include <iostream>   
//#include <string>     
//
//using namespace std;
////Problem 32 is : Grade A,B,C,D
//
//
//
//int ReadNumberInRange(int From, int To)
//{
//    int Grade;  
//
//    do
//    {
//        cout << "Please enter a Grade between " << From << " and " << To << "? " << endl;
//        cin >> Grade;
//    } while (Grade < From || Grade > To);  
//
//    return Grade;  
//}
//
//
//char GetGradeLetter(int Grade)
//{
//    if (Grade >= 90)
//        return 'A';
//    else if (Grade >= 80)
//        return 'B';
//    else if (Grade >= 70)
//        return 'C';
//    else if (Grade >= 60)
//        return 'D';
//    else if (Grade >= 50)
//        return 'E';
//    else
//        return 'F';  
//}
//
//void printGrade(int a, int b) {
//    char grade = GetGradeLetter(ReadNumberInRange(a, b));
//    cout << "Result = " <<  grade << endl;
//}
//
//int main()
//{
//    
//    printGrade(0, 100);
//
//}