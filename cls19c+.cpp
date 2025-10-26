#include <iostream>
using namespace std;

class Sensor{
	private:
	double pressure;
	
	public:
		Sensor(){
			pressure = 0.0;
			
		}
		Sensor(double value){
			if(value >= 0)
			pressure =value;
			else
			pressure = 0.0;
			
		}
		
		bool setPressure(double value){
			if (value <0 )
			return false;
			pressure = value;
			return true;
		}
		
		double getPressure()const {
			return pressure;
		}
};

int main(){
	Sensor s1;
	Sensor s2(50.5);
	
	cout << "Initial Pressure of s1: " << s1.getPressure()<< endl;
	cout << "Initial Pressure of s2: " << s2.getPressure()<< endl;
	
	if(s1.setPressure(30))
	cout << "pPressure of s1 updated to: " << s1.getPressure() << endl;
	else 
	cout << " Invalid pressure value for s1 " << endl;
	
	if (!s2.setPressure(-10))
	cout << "Invalid Pressure value for s2, remains: " << s2.getPressure() << endl;
	
	return 0;
}