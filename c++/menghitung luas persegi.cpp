#include <stdio.h>

int main() {
	float sisi, luas;
	
	printf("========================================\n");
	printf("        MENGHITUNG LUAS PERSEGI\n");
	printf("========================================\n");
	printf("MASUKAN PANJANG SISI :");
	scanf("%f", &sisi);
	printf("========================================\n");
	luas = sisi * sisi;
	printf("\nPANJANG SISI PERSEGI = %.2f\n", sisi);
	printf("\nLUAS PERSEGI = %.2f\n", luas);
	printf("========================================\n");
	
	return 0;
}
