//#include <iostream>   
//#include <string>     
//
//using namespace std;
////Problem 44 is : Month of year
//
//
//enum MonthOfYear {
//    Jan = 1, Feb = 2, Mar = 3, Apr = 4, May = 5,
//    Jun = 6, Jul = 7, Aug = 8, Sep = 9, Oct = 10,
//    Nov = 11, Dec = 12
//};
//
//
//int ReadNumberInRange(string Message, int From, int To)
//{
//    int Number = 0;  
//
//   
//    do
//    {
//        cout << Message << endl;  
//        cin >> Number;  
//    } while (Number < From || Number > To);  
//
//    return Number;  
//}
//
//
//MonthOfYear ReadMonthOfYear()
//{
//    
//    return (MonthOfYear)ReadNumberInRange("Enter month [1 to 12]:", 1, 12);
//}
//
//
//string GetMonthOfYear(MonthOfYear Month)
//{
//   
//    switch (Month)
//    {
//    case MonthOfYear::Jan:
//        return "January";
//    case MonthOfYear::Feb:
//        return "February";
//    case MonthOfYear::Mar:
//        return "March";
//    case MonthOfYear::Apr:
//        return "April";
//    case MonthOfYear::May:
//        return "May";
//    case MonthOfYear::Jun:
//        return "June"; 
//    case MonthOfYear::Jul:
//        return "July";
//    case MonthOfYear::Aug:
//        return "August";
//    case MonthOfYear::Sep:
//        return "September";
//    case MonthOfYear::Oct:
//        return "October";
//    case MonthOfYear::Nov:
//        return "November";
//    case MonthOfYear::Dec:
//        return "December";
//    default:
//        return "Not valid Month";  
//    }
//}
//
//
//int main()
//{
//    
//    cout << GetMonthOfYear(ReadMonthOfYear()) << endl;
//
//
//}