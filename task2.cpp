#include <iostream>
#include <cmath>

#include <string>
using namespace std;

int main(){
	string binary;
	int deciml;
	
	cout << "Enter a binary number: ";
	cin>> binary;
	int decimalValue = stoi(binary, nullptr, 2);
	cout<< "Decimal equivalent: "<<decimalValue<<"\n";
	
	cout<< "Enter a Decimal Value: ";
	cin>>deciml;
	string binaryValue = "";
	int temp = deciml;
	while (temp > 0){
		binaryValue = char((temp % 2)+'0')+ binaryValue;
		temp/=2;
	}
	if(binaryValue.empty()) binaryValue = '0';
	cout<< "Binary Equivalent: "<< binaryValue<< "\n";
	cout<< "Enter a number to check for primality: ";
	cin>> deciml;
	bool isPrime = true;
	if (deciml < 2) isPrime = false;
	for (int i= 2; i <= sqrt(deciml); ++i){
		if(deciml % i ==0){
			isPrime = false;
			break;
			
		}
	}
	cout<< (isPrime ? "it is a prime number. ": "it is not a prime number: ")<<"\n";
	return 0;
}