#include <stdio.h>
int main(){
	int a[10] = {1,3,4,5,2,1,1,4,4,4};
	int n = sizeof(a)/sizeof(a[0]);
	int count, count_max = 0, n_max;
	
	int i,j;
	for(i = 0; i < n; i++){
		count = 0;
		for(j = 0; j < n; j++){
			if(a[i] == a[j]){
				count++;
			}
		}
		
		if(count > count_max){
			count_max = count;
			n_max = a[i];
		}
	}
	
	printf("mang ");
	for(i = 0; i < n; i++){
		printf("%d ", a[i]);
	}
	printf("\nphan tu xuat hien nhieu nhat la %d", n_max);
	printf("\nso lan xuat hien %d \n", count_max);

	return 0;
}
