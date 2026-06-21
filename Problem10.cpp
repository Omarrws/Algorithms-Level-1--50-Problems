//#include <iostream>   
//#include <string>   
//
//using namespace std;
////Problem10
//enum PassOfail {Pass=1,Fail=0};
//
//struct numbers {
//    int num1;
//    int num2;
//    int num3;
//};
//
//numbers ReadNumber() {
//    numbers num;
//    cout << "\nEnter num1: " << endl;
//    cin >> num.num1;
//    cout << " Enter num2: " << endl;
//    cin >> num.num2;
//    cout << " Enter num3: " << endl;
//    cin >> num.num3;
//
//    return num;
//
//}
//
//int SumNumber(numbers nums) {
//    return nums.num1 + nums.num2 + nums.num3;
//}
//float CalculateAverage(numbers nums) {
//
//    return (float)SumNumber(nums) / 3;
//
//}
//
//PassOfail CheckAverage(float Average) {
//    if (Average >= 50)
//        return PassOfail::Pass;
//    else
//        return PassOfail::Fail;
//}
//
//
//
//void PrintSum(numbers Numbers) {
//
//    cout << " The sum " << to_string(Numbers.num1) + " " + to_string(Numbers.num2) + " " + to_string(Numbers.num3) << " is " << SumNumber(Numbers);
//}
//
//void PrintResult(float Average) {
//    cout << "\n Your Average is: " << Average << endl;
//    if (CheckAverage(Average) == PassOfail::Pass)
//        cout << "\n you passed " << endl;
//    else
//        cout << "\n you fail";
//}
//
//
//int main()
//{
//    
//    PrintResult(CalculateAverage(ReadNumber()));
//
//}
