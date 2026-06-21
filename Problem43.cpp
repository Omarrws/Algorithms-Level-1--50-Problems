//#include <iostream>   
//#include <string>     
//
//using namespace std;
//// Problem 43 is: day of week
//
//
//enum DayOfWeek { Sat = 1, Sun = 2, Mon = 3, Tue = 4, Wed = 5, Thu = 6, Fri = 7 };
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
//DayOfWeek ReadDayOfWeek()
//{
//    
//    return (DayOfWeek)ReadNumberInRange("Please enter day number ", 1, 7);
//}
//
//
//string GetDayOfWeek(DayOfWeek Day)
//{
//    
//    switch (Day)
//    {
//    case DayOfWeek::Sat:
//        return " its Saturday";
//    case DayOfWeek::Sun:
//        return "its Sunday";
//    case DayOfWeek::Mon:
//        return "its Monday";
//    case DayOfWeek::Tue:
//        return " its Tuesday";
//    case DayOfWeek::Wed:
//        return " its Wednesday";
//    case DayOfWeek::Thu:
//        return " its Thursday";
//    case DayOfWeek::Fri:
//        return " its Friday";
//    default:
//        return "Not valid Day";  
//    }
//}
//
//int main()
//{
//    
//    cout << GetDayOfWeek(ReadDayOfWeek()) << endl;
//}