#include <stdio.h>

int main(){
	int n;
	printf("Enter Array size:");
	scanf("%d",&n);
	int a[n];
	int count[n];
	for(int i=0;i<n;i++){
		printf("Element %d:",i+1);
		scanf("%d",&a[i]);
		count[i]=0;
	}
	for(int i=0;i<n;i++){
	for(int j=0;j<n;j++){
		if(a[j]==i){
		count[i]++;	
		}
	}
	}
	for(int i=0;i<n;i++){
		if(count[i]>1){
			printf("%d\n",i);
		}
	}
}
