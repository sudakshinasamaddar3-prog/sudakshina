/*w.c.p to read multiple positive and negative elements into an array and separate the positive and 
negative elements. Display all positive elements first, followed by all negative elements,
without using any sorting method.*/

#include <stdio.h>
int main(){
	int n,i;
	printf("enter the size of the array");
	scanf("%d",&n);
	int a[n];
	printf("enter the elements");
	for(i=0;i<n;i++){
		scanf("%d\n\t",&a[i]);
	}
	printf("positive numbers:");
	for(i=0;i<n;i++){
		if(a[i]>0){
			printf("%d\n\t",a[i]);
		}
	}
	printf("negative numbers:");
	for(i=0;i<n;i++){
		if(a[i]<0){
			printf("%d\n\t",a[i]);
		}
	}
	return 0;
}
