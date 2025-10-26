#include <iostream>
#include <string>
using namespace std;

string getNextTer(const string &s){
	string result = "";
	int n = s.length();
	
	for(int i = 0; i < n;){
		char currentChar =s[i];
		int count= 0;
		
		while (i < n && s[i] == currentChar){
		count++;
		i++;
	}
	result += to_string(count)+ currentChar;
	}
	return result;
	
	
}

int main(){
	
	string s0;
	 //read input
	
	cout<< "enter s0: " ;
	cin>> s0;
//	cout<<"Enter the value of the sequence";
	for(int i = 0; i < 5; i++){
		s0 = getNextTer(s0);
		
		cout<< s0 << endl;
		
	}
	return 0;
}