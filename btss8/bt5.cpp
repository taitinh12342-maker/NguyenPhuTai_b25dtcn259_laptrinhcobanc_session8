#include<stdio.h>
int main(){
	int a[5];
	printf("nhap cac phan tu cua mang:\n"); 
	for(int i=0;i<5;i++){
		printf("a[%d]",i);
		scanf("%d",&a[i]) ;
	} 
	int max,min; 
	for(int i=0;i<5;i++){
		 if(a[i]>max){
		 	max=a[i] ;
		 }
		 if(a[i]<min){
		 	min=a[i]; 
		 } 
	} 
	printf ("phan tu nho nhat trong mang la:%d",min);
	printf("phan tu lon nhat trong mang la:%d",max); 
	
}

