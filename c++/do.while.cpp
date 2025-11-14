#include <stdio.h>

int main(){
	int nilai;
	
	do{
		printf("masukan nilai (0-100): ");
		scanf("%d", &nilai);
	} while (nilai < 0 || nilai > 100);
	
	printf("nilai anda adalah %d\n", nilai);
	return 0;
}
