#include <iostream>
#include <string>
#include <sstream>
#include <ctime>
#include <cstdlib>
#include <vector> 
using namespace std;



int main(){
	srand(time(0));
	int array[10][10];
	int currentMaxNum = 1, currentMinNum = 999;
	vector<int> vect;
	for(int i = 0; i < 10; i++){for(int j = 0; j < 10; j++){array[i][j] = rand() % 90 + 10;}}


	for(int horizontal = 0; horizontal < 10; horizontal++){
		for(int vertical = 0; vertical < 10; vertical++){
			if(array[vertical][horizontal] < currentMinNum){
				currentMinNum = array[vertical][horizontal];
			}
		}
		vect.push_back(currentMinNum);
		currentMinNum = 999;
	}

	for(int i = 0; i < 10; i++){
		for(int j = 0; j < 10; j++){
			if(array[i][j] > currentMaxNum){
				currentMaxNum = array[i][j];
			}
			cout << array[i][j]<<" ";
		}
		cout <<"The biggest number in row is " << currentMaxNum << endl;
		currentMaxNum = 1;
	}

	cout << endl <<"The lowwest number in column:"<< endl << endl;
	for(const auto &i : vect){
		cout << i << " ";
	}

	return 0;
}
