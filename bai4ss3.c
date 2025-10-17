#include <stdio.h>

int main (){
	double a , b , c;
	double  sum , tb;
	printf ("nhap diem toan :");
	scanf ("%lf",&a);
	
	printf ("nhap diem van :");
	scanf ("%lf",&b);
	
	printf ("nhap diem anh :");
	scanf ("%lf",&c);
	
	sum = a + b +c ;
	tb = (a+b+c)/3;
	 
	printf ("tong diem la :%.2lf",sum);
	printf ("tong diem la :%.2lf",tb);
	
	return 0 ;
	
}
