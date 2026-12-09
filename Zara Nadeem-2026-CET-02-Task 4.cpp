#include<iostream>
#include<string>
using namespace std;
int main()
{
	int age;
	string Nationality;
	
	cout<<"Enter age: ";
	cin >> age;
	
	cout<<"Nationality: ";
	cin>>Nationality;
	
	if (age >= 18 && Nationality == "Pakistani")
	cout << "Eligible to vote";
	else
	   cout << "Not Eligible to vote";
	return 0;
}
