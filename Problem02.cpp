//#include <iostream>
//#include <string>
//
//using namespace std;
//
//
////Problem 02 is : Check Odd or Even
//
//// There are many solutions to this, but the best solution is:
//
//
//enum NumberType{ even=2,Odd=1};
//
//int ReadNumber() {
//	int num;
//	cout << " Enter The number: " << endl;
//	cin >> num;
//	return num;
//
//}
//
//NumberType CheckEvenOrOdd(int number) {
//	if (number % 2 == 0)
//		return NumberType::even;
//	else
//		return NumberType::Odd;
//}
//
//void PrintNumberType(NumberType Type) {
//	if (Type % 2 == 0)
//		cout << " This number is even " << endl;
//	else
//		cout << " This Number is Odd " << endl;
//}
//
//
//
//int main()
//{
//	PrintNumberType(CheckEvenOrOdd(ReadNumber()));
//
//}