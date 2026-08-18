#include<stdio.h>
void main()
{
	int a[]={5,3,8,1,2};
	int i,j,temp,min;
	int n=5;   
	for(i=0;i<n-1;i++){
		
	
	min=i;

		for(j=i+1;j<n;j++){
		
			if(a[j]<a[min]){
			
			min=j;
	}
		}
			temp=a[i];
			a[i]=a[min];
			a[min]=temp;
}

	printf("Sorted array:");
for(i=0;i<n;i++)
{
	printf("%d",a[i]);
}
getch();
}