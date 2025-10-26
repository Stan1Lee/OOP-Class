#include <iostream>
using namespace std;

class Bicycle{
	protected:
		int cadence;
		int speed;
		int gear;
		
	public:
			
		Bicycle(int c, int s, int g):cadence(c), speed(s), gear(g){
			
		}
		
		void increase (int increment){
			speed +=increment;
			cout<< "Show speed" << increment<< ", New Speed: " <<speed;
		}
		
		void displayStatus(){
			cout << "Cadence: " <<cadence << ", Speed: " <<speed << ", Gear: "<< gear<<endl;
		}
};


class mountainBike: public Bicycle{
	private:
		int seatHeight;
		
		
		public:
			//constructor to initialize properties of both Bicycle and mountain
			mountainBike(int c, int s, int g, int h) : Bicycle(c, s, g)//is a call
			{
				seatheight = h;
			}
			void setseatHeight(int s){
				seatheight= s;
			}
			
			//method to display the current status of the bicycle
			void displayStatus(){
				Bicycle::displayStatus()//display status of bicyle without having to type it one after another
				cout<< "Seat Height:......" <<seatHeight <<endl <<endl;
			}
};


int main(){
	Bicycle bike(90, 20, 3);
	bike.displayStatus();
	bike.increase(5)
}