#include<stdio.h>
int main(){
	int a[5];
	printf("nhap cac phan tu trong mang:\n"); 
	for(int i=0;i<5;i++){
		printf("a[%d]",i);
		scanf("%d",&a[i]) ;
	
	if(a[i]%2==0) {
		a[i]=a[i] +3; 
		
	}else{
		a[i]=a[i]+2; 
	}
}
	printf("mang sau khi thay doi la:");
	for(int i=0;i<5;i++){
		printf("%5d",a[i]); 
		
	} return 0; 
}

