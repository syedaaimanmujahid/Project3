#include<stdio.h>
#include<conio.h>

 int findMax(int arr[], int b)
 {
 	
 	int max = arr[0];
 	int i;
 	for(i=0; i<b; i++)
 	{
 		if(arr[i] > max)
		 {
 		 	max = arr[i];
 			
		 }
		 
		
	 }
	 
	  return max;
 		
 }

 int main()                                                                                                                  
 {
 	
 	int b, i;
 	printf("Enter numbers");
 	scanf("%d", &b);
 	
 	int arr[b];
 	
 	for(i=0; i<b; i++)
 	{
	 	scanf("%d", &arr[i]);
	 	
	 }
	 
	 
	 
	 
	printf("hello world your max is %d",findMax(arr,b));
	 	
 	
 }
