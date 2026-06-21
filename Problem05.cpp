//#include <iostream>
//#include <string>
//
//using namespace std;
//Problem05 is: it requires your full name, and u should use the best method for dividing it.For example, if you are later asked to write your full name backward, all you have to do is go to the Get Full Name function and edit it like this:
//string FullName(InfPerson P,bool reversed ) {
//string FullName = "";
// if (reversed)
// FullName = P.LastName + " " + P.FirstName;
// else
//FullName = P.FirstName + " " + P.LastName;

//return FullName;
//}

//Solve it:

//struct InfPerson {
//	string FirstName;
//	string LastName;
//};
//
//InfPerson Person(){
//	InfPerson person;
//	cout << " Please Enter Your First Name: " << endl;
//	cin >> person.FirstName;
//	cout << " Please Enter Your Last Name: " << endl;
//	cin >> person.LastName;
//
//	return person;
//
//
//}
//string FullName(InfPerson P) {
//	string FullName = "";
//	FullName = P.FirstName + " " +  P.LastName;
//	return FullName;
//}
//void PrintFullName(string p){
//
//	cout << " Your FullName is: " << p;
//}
//
//int main() {
//	PrintFullName(FullName(Person()));
//}
