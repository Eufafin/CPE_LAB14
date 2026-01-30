#include<iostream>
using namespace std;

const int N = 5;

void inputMatrix(double [][N]);

void findLocalMax(const double [][N], bool [][N]);

void showMatrix(const bool [][N]);

int main(){
	double A[N][N]; 
	bool B[N][N]; 
	cout << "Input the matrix.....\n";
	inputMatrix(A);
	findLocalMax(A,B);
	cout << "Result is \n";
	showMatrix(B);
	return 0;
}

//Do not modify source code above this line 

void inputMatrix(double M1[][N]){
	for(int i = 0 ; i < N ; i++){
		cout << "Row " << i+1 << ": ";
		for(int j = 0 ; j < N; j++){
			cin >> M1[i][j];
		}
		
	}
}

void findLocalMax(const double M1[][N], bool M2[][N]){
	for(int i = 1;i < N-1; i++){
		for(int j = 1; j < N-1; j++){
			if(M1[i-1][j] <= M1[i][j] && M1[i+1][j] <= M1[i][j] && M1[i][j-1] <= M1[i][j] && M1[i][j+1] <= M1[i][j]){
				M2[i][j] = 1;
			}else{
				M2[i][j] = 0;
			}
		}
	}
}

void showMatrix(const bool M2[][N]){
	for(int i = 0;i < N; i++){
		for(int j = 0; j < N; j++){
			cout << M2[i][j] << " ";
		}
		cout << "\n";
	}
}