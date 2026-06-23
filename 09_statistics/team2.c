#include<stdio.h>
void printArr(int sum, int* arr, int n){
	printf("%d : ", sum);
	for (int i=0; i<n; i+=1){
		printf("%d ", arr[i]);
	}
	printf("\n");
}
int teamA[1000000], teamB[1000000];
void main(){
	int N;
	scanf("%d", &N);
	if (N < 0){
		printf("None");
	} else {
		// int teamA[N], teamB[N];
		int nTeamA = 0, nTeamB = 0;
		int powerA = 0, powerB = 0;

		for (int i=0; i<N; i+=1){
			int power;
			scanf("%d", &power);

			if (powerA <= powerB){
				teamA[nTeamA] = power;
				powerA += power;
				nTeamA += 1;
			} else {
				teamB[nTeamB] = power;
				powerB += power;
				nTeamB += 1;
			}
		}

		printArr(powerA, teamA, nTeamA);
		printArr(powerB, teamB, nTeamB);
	}
}
