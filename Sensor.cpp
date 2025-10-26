#include <iostream>
using namespace std;

class Sensor{
	private: 
	double pressure;
	public:
		Sensor(){
			pressure = 0;
			
		}
		Sensor(double p){
			setPressure(p);
			
		}
		
		bool setPressure(double p){
			if(p < 0){
				pressure = 0;
				return false;
				
			}else{
				pressure = p;
				return true;
			}
		}
};

int main(){
//	Sensor s1;
//	Sensor s2(25);
	double press2;
	double press;
	cout<< "Input the Message "<< endl;
	cin>> press;
	cout<< "Input the Message "<< endl;
	cin>> press2;
	Sensor s1(press);
	Sensor s2(press2);
	cout<< "The pressure is "<< s1.setPressure(press)<<endl;
	cout<< "The pressure is "<< s2.setPressure(press2);
	
	
	
	return 0;
}