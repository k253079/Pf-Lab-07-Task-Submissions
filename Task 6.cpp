#include <stdio.h>

int main(){
	int a1[5],a2[5];
	printf("Enter First Array:\n");
	scanf("%d %d %d %d %d",&a1[0],&a1[1],&a1[2],&a1[3],&a1[4]);
	printf("Enter Second Array:\n");
	scanf("%d %d %d %d %d",&a2[0],&a2[1],&a2[2],&a2[3],&a2[4]);
	
	int n[10];
	for(int i=0;i<5;i++){
		n[i]=a1[i];
		n[i+5]=a2[i];
		
	}
	printf("Third Array:\n");
	for(int i=0;i<10;i++){
		printf("%d ",n[i]);
	}
}
