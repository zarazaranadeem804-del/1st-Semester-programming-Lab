#include <iostream>
using namespace std;
int main()
{
	double balance;
	bool isLoyal;
	
	cout << "Enter account balance: ";
	cin >> balance;
	cout << "Loyal customer? (1 = Yes, 0 =No): ";
	cin >> isLoyal;
	
  string accountType = (balance < 100) ? "Low Balance Account" :
		                  (balance <= 500) ? "Standard Account" : "Premium Account";
		                  
	bool eligibleForOffer = (balance > 200) && isLoyal;
	
	cout << "Account Type: " << accountType << endl;
	cout << "Special Offer Eligibility: " << (eligibleForOffer ? "Eligible" : "Not Eligible");
	return 0;	                  
}
