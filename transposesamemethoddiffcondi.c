#include<stdio.h>
int main(){
	int i,j,m,n;
	
	printf("\t\tFirst Box \n");
	printf("Enter the matrix row number: ");
	scanf("%d",&n);
	
	printf("Enter the matrix  column number: ");
	scanf("%d",&n);
	
	int arr[n][n];
	
	
		for(i=0; i<n; i++){
			for(j=0; j<n; j++){
				printf("Enter %d value :", j+1);
				scanf("%d",&arr[i][j]);
			}
			printf("\n");
		}
		
		for(i = 0; i <n; i++){
    		for(j = 0; j <n; j++){
        		printf("%d ", arr[i][j]);
    		}
			printf("\n");
		}
		
		printf("\n Transpose\n");
		
		for(i=0; i<n; i++){
				for(j=i; j<n; j++){
			int temp;
			
			temp= arr[i][j];
			arr[i][j]=arr[j][i];
			arr[j][i]=temp;
			}
		}

	for(i=0; i<n; i++){
		for(j=0; j<n; j++){
			printf("%d ",arr[i][j]);
		}
		printf("\n");
	}
	return 0;
}
