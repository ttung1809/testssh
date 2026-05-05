#include <stdio.h>
#include <stdbool.h>
bool cal(int n,int numbers[],int searchValue){
	int end = n-1;
	int mid,i=0;
    while(i<=end){
    	mid = (i+end)/2;
    	if(numbers[mid]==searchValue)
    	{
    		return true;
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
	return false;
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
	bool k = cal(n,numbers,searchValue);
	if(k == true) printf("Tim Thay!");else printf("Khong Tim Thay!");
    return 0;
}

