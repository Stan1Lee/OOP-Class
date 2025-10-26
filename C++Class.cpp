#include <iostream>
using namespace std;

int main(){
	const int correct_password = 1234;
	int user_input;
	int attempts = 3;
	for(int i =1;i<=3;i++){
		cout <<"ENTER 4 DIGIT PASSWORD ( "<<attempts<<" Attempts Left ) : "<<endl;
		cin>>user_input;
		if(user_input==correct_password){
			cout<<"Access Granted !"<<endl;
			return 0;
		} else{
			cout<<"Incorrect Password."<<endl;
			attempts--;
		}
	}
	cout<<"Access Denied . No more Attempts left."<<endl;
return 0;
}