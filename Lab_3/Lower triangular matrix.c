#include <stdio.h>
int main(){
	int n, m, i, j, flag=0;
	printf("Enter no of rows, columns: ");
	scanf("%d %d", &n, &m);
	int arr[n][m];
	printf("Enter elements of matrix:\n");
	for(i=0; i < n; i++){
		for(j=0; j < m; j++){
			scanf("%d", &arr[i][j]);
		}
	}
		if(n != m){
		printf("Matrix must be square matrix\n");
		return 0;
	}

for(i=0; i < n; i++){
		for(j=i+1; j < m; j++){
			if(arr[i][j] != 0){
				flag = 1;
				break;
			}
		}
				if(flag==1) break;
			}

	if (flag==0){
		printf("Lower triangular matrix\n");
	} else{
		printf("Not a lower triangular matrix\n");
	}
	return 0;
}


