#include <stdio.h>

int val(int n[],int number);
int main (){
	int n[10],a;
	printf("Enter the Array:\n");
	scanf("%d %d %d %d %d %d %d %d %d %d",&n[0],&n[1],&n[2],&n[3],&n[4],&n[5],&n[6],&n[7],&n[8],&n[9]);
	printf("Enter the Number:");
	scanf("%d",&a);
	
	int index=val(n,a);
	
	if(index!=-1){
		printf("%d found at index %d",a,index);
	}
	else{
		printf("%d not found returned %d",a,index);
	}
}
int val(int n[],int number){
	int j=0;
	for(int i=0;i<10;i++){
		if(n[i]==number){
		   j=i;
		   return j;
	}
	}
	return -1;
}
