#include <iostream>
using namespace std;
int decTobinary(int decnum){
	int ans = 0, pow =1;
	while(decnum >0){
		int reminder = decnum % 2;
		decnum /= 2;
		
		ans += (reminder * pow);
		pow *= 10;
		}
		return ans;
	}
int main(){
	int decnum;
	cin>> decnum;
	cout << decTobinary(decnum)<< endl;
	cout << decTobinary(25);
	}