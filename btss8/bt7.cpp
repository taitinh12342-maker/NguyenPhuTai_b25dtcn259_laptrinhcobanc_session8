#include<stdio.h>
int main(){
	int n; 
	printf("nhap so phan tu cua mang:");
	scanf("%d",&n);
	int a[n] ;
	printf("nhap cac phan tu co trong mang:\n");

	for(int i=0;i<n;i++){
		do{
			printf("a[%d]=",i);
			scanf("%d",&a[i]);
			if(a[i]%2==0){
				printf("loi chi duoc nhap so le\nyeu cau nhap lai\n"); 
				
			 }
		}while(a[i]%2==0);  
	} 
	printf("cac phan tu le trong mang la:\n");
	for(int i=0;i<n;i++) {
		printf("%5d",a[i]);
		
	}
	return 0; 
}

