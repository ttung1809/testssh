#include <stdio.h>
#define MAX 100

void Input(int *n,int a[]){
	int i;
	scanf("%d",n);
	for(i = 0; i < *n; i++) scanf("%d",&a[i]);
}
int main(){
	int n,a[MAX];
	Input(&n,a);

	return 0;
}
