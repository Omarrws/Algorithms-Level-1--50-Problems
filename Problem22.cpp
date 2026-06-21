//#include <iostream>   
//#include <string>     
//#include <cmath> 
//
//using namespace std;  
//
//// Problems 14 to 22 are considered simple, but they focus on mathematical operations and how to write them perfectly.
//
//void ReadTriangleData(float& A, float& B, float& C)
//{
//    
//    cout << " Enter triangle side A ? " << endl;
//    cin >> A;
//
//    
//    cout << " Enter triangle base B ? " << endl;
//    cin >> B;
//
//    
//    cout << " Enter triangle side C ? " << endl;
//    cin >> C;
//}
//
//
//float CircleAreaByATriangle(float A, float B, float C)
//{
//    const float PI = 3.14; 
//
//    
//    float P = (A + B + C) / 2;
//
//    
//    float T = (A * B * C) / (4 * sqrt(P * (P - A) * (P - B) * (P - C)));
//
//   
//    float Area = PI * pow(T, 2);
//
//    return Area;  
//}
//
//void PrintResult(float Area)
//{
//    
//    cout << "\nCircle Area = " << Area << endl;
//}
//
//
//int main()
//{
//    float A, B, C;  
//    
//    ReadTriangleData(A, B, C);
//
//    
//    PrintResult(CircleAreaByATriangle(A, B, C));
//
//   
//}