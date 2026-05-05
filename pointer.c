#include <stdio.h>
long long tong(int *n){
	if(*n == 0) return 0;
	int t = *n;
	(*n)--;
	return t + tong(n);
}
int main(){
	int n;
	scanf("%d",&n);
	printf("%lld",tong(&n));
	return 0;
}
