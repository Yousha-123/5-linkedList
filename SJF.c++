#include<iostream>
using namespace std ;

int main(){
    int A[20][3];
	int n, total = 0, index, temp;
	float average_waiting_time, average_tat;

	cout << "Enter number of process: ";
	cin >> n;

	cout << "Enter Burst Time:" << endl;

	for (int i = 0; i < n; i++) {
		cout << "Process  " << i + 1 << ": ";
		cin >> A[i][1];
		A[i][0] = i + 1;
	}

	for (int i = 0; i < n; i++) {
		index = i;
		for (int j = i + 1; j < n; j++)
			if (A[j][1] < A[index][1])
				index = j;
		temp = A[i][1];
		A[i][1] = A[index][1];
		A[index][1] = temp;

		temp = A[i][0];
		A[i][0] = A[index][0];
		A[index][0] = temp;
	}

	A[0][2] = 0;
	// Calculation of Waiting Times
	for (int i = 1; i < n; i++) {
		A[i][2] = 0;
		for (int j = 0; j < i; j++)
			A[i][2] += A[j][1];
		total += A[i][2];
	}
 
	average_waiting_time = (float)total / n;
	total = 0;
	cout << "P	 BT	 WT	 TAT" << endl;

	// Calculation of Turn Around Time and printing the
	// data.
	for (int i = 0; i < n; i++) {
		A[i][3] = A[i][1] + A[i][2];
		total += A[i][3];
		cout << "P" << A[i][0] << "	 " << A[i][1] << "	 " << A[i][2] << "	 " << A[i][3] << endl;
	}

	average_tat = (float)total / n;
	cout << "Average Waiting Time= " << average_waiting_time << endl;
	cout << "Average Turnaround Time= " << average_tat << endl;
    return 0 ;
}