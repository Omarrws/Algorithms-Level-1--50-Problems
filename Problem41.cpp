//#include <iostream>   
//#include <string>     
//
//using namespace std;
////Problem 41 is: write program to calculate the task duration in seconds and print it 
//
//
//struct strTaskDuration
//{
//    int NumberOfDays, NumberOfHours, NumberOfMinutes, NumberOfSeconds;
//};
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
//    } while (Number < 0);  
//
//    return Number;  
//}
//
//
//strTaskDuration ReadTaskDuration()
//{
//    strTaskDuration TaskDuration;  
//
//   
//    TaskDuration.NumberOfDays = ReadPositiveNumber(" Enter Number Of Days?");
//    TaskDuration.NumberOfHours = ReadPositiveNumber(" Enter Number Of Hours?");
//    TaskDuration.NumberOfMinutes = ReadPositiveNumber(" Enter Number Of Minutes?");
//    TaskDuration.NumberOfSeconds = ReadPositiveNumber(" Enter Number Of Seconds?");
//
//    return TaskDuration;  
//}
//
//
//int TaskDurationInSeconds(strTaskDuration TaskDuration)
//{
//    int DurationInSeconds = 0;  
//
//   
//    DurationInSeconds = TaskDuration.NumberOfDays * 24 * 60 * 60;  
//    DurationInSeconds += TaskDuration.NumberOfHours * 60 * 60;  
//    DurationInSeconds += TaskDuration.NumberOfMinutes * 60;  
//    DurationInSeconds += TaskDuration.NumberOfSeconds;  
//    return DurationInSeconds;  
//}
//
//
//int main()
//{
//    int TDIS = TaskDurationInSeconds(ReadTaskDuration());
//    cout << "\nTask Duration In Seconds: " << TDIS;
//}