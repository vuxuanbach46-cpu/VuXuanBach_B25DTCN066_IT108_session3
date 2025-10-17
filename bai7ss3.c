#include <stdio.h>

int main (){
	printf ("nhap so co bon chu so :");
	int a , sum ;
	scanf ("%d",&a);
	sum = (a / 1000)+((a / 100) % 10)+((a / 10) %10)+(a % 10);
	printf ("tong ket qua cua 4 chu so la :%d",sum);	
	return 0 ;
 
}
