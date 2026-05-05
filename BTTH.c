#include<stdio.h>
#include<math.h>
#include<stdlib.h>
int main(){
  int a,b,c;
  float s;
  scanf("%d", &a);
  scanf("%d", &b);
  scanf("%d", &c);
  s = ((a*a + sqrt(b*b+4*a*c))/2*a) - ((b*b*b)/(c*c)) + sqrt(abs(a-b));
  printf ("ket qua cuc dam la: %.2f",  s);
  return 0;
}
