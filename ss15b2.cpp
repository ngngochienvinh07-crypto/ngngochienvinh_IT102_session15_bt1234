#include <stdio.h>

int tongThanhPhan(int n){
	int sum = 0;
	if ( n < 0)
		n = -n;
	while (n > 0){
		sum += n % 10;
		n /= 10;
	}
	return sum;
}

int main(){
	int s = 369;
	printf("Tong cac chu so cua %d: %d", s, tongThanhPhan(s));
	return 0;
}