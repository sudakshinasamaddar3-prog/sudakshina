/*w.c.p to find the sum of even index and odd index elements separately*/
#include <stdio.h>
int main(){
	int n,i, sum_eve=0,sum_odd=0;
	printf("enter the size of the array");
	scanf("%d",&n);
	int a[n];
	printf("enter the elements");
	for(i=0;i<n;i++){
		scanf("%d\n\t",& a[i]);
	}
	for(i=0;i<n;i++)
	{
		if(a[i]%2==0)
		{
			sum_eve +=a[i];
		}
		else{
			sum_odd +=a[i];
		}
	}
	printf("even index=%d\n",sum_eve);
	printf("odd index=%d",sum_odd);
	return 0;
}

