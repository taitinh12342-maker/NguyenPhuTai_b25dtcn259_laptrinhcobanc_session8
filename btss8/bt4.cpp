#include<stdio.h>
int main(){
	int n;
	printf("nhap so phan tu trong mang:");
	scanf("%d",&n);
	int a[n];
	printf("nhap cac phan tu cua mang:\n");
	for(int i=0;i<n;i++){
		printf("a[%d]=",i) ;
		scanf("%d",&a[i]);
		 
	} 
		printf("\n cac phan tu trong mang la :");
	for(int i=0;i<n;i++){
	printf("%5d",a[i]); 
		 
	} 
	 
}

