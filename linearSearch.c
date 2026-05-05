#include <stdio.h>
void cal(int n,int numbers[],int searchValue){
	int end = n-1;
	int mid,i=0;
    while(i<=end){
    	mid = (i+end)/2;
    	if(numbers[mid]==searchValue)
    	{
    		printf("Co trong mang !");
    		return;
		}
		else{
			if(numbers[mid]<searchValue)
			{
				i = mid +1;
			}
			else{
				end = mid -1;
			}
		}
	}
	printf("Khong tim thay");
}
int main() {
    int n;
    printf("Nhap so phan tu trong mang: ");
    scanf("%d", &n);
	int numbers[n];
    int j;
    for (j = 0; j < n; j++) {
        printf("Nhap numbers[%d]: ", j);
        scanf("%d", &numbers[j]);
    }

    int searchValue;
    printf("Nhap gia tri can tim: ");
    scanf("%d", &searchValue);
	cal(n,numbers,searchValue);
    return 0;
}

