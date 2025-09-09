 
#include <iostream> 
using namespace std; 
int main() { 
	string itemName; 
	int quantity; 
	float cost; 
 
	cout << "Enter item name here: "; 
	cin >> itemName; 
	cout << "Enter quantity here: "; 
	cin >> quantity; 
	cout << "Enter cost here: "; 
	cin >> cost; 
 
	cout << "Total cost for " << itemName << " is: $" << (quantity * cost) << endl; 
	return 0; 
} 
