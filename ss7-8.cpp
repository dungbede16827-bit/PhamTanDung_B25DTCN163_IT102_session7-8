#include <stdio.h>
int main () {
int n, x, count = 0,temp;
printf("nhap so nguyen n: ");
scanf ("%d",&n);
printf("nhap nhap chu so x (0-9):  ");
scanf ("%d",&x);
 if (n < 0) n =-n;
 temp = n;
 while (temp != 0) {
 	int digit = temp %10;
 	if (digit == x)  {
	 }
 	count++;
 	temp /=10;
 	
 }
    printf ("chu so xuat hien %d lan trong %d",temp,n);
	return 0;
}
