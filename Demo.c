
// #include<stdio.h>
// int main()
// {
// 	int n ,i;
// 	int a[7] = {5,6,10,33,56,23,98};
// 	printf("Enter the number which you want to check: ");
// 	scanf("%d",&n);
// 	for (i=0;i<n;i++)
// 	{
// 		if (a[i]==n)
// 			printf("%d is at index number %d\n",n,i);
//             else
//             printf("%d is not in the array",n);
		
// 	}
// 	return 0;
// 	}
	

// #include<stdio.h>
// int linear(int* a,int size,int num)
// {
// 	int i;
// 	for (i=0;i<size;i++)
// 	{
// 		if(a[i]==num)
// 		return i;
// 	}
// 	return -1;
// }
// int main()
// {
// 	int num,x,size,a[]={2,3,5,6,7,8,9,55,64,75,33,63,12};
// 	size = sizeof(a)/sizeof(int);
// 	printf("Ente the number which you want to search:");
// 	scanf("%d",&num);
// 	x=linear(a,size,num);
// 	if(x==-1)
// 	printf("%d not exist",num);
// 	else 
// 	printf("%d is present at index %d",num,x);
	
// 	return 0;
// }

// #include<stdio.h>
// int binary(int* a,int i,int num)
// {
//    int low=0,mid,high=i-1;
//    while(low<=high)
//    {
//        mid=(low+high)/2;
//            if(a[mid]==num)
//          {
//            return mid;
//          }
//        else if(a[mid]<num)
//           low=mid+1;
//        else
//           high=mid-1;
//    }
//    return -1;
// }
// int main()
// {
//    int num,x;
//    int a[]={3,4,6,7,89,99,105,234,654,1001};
//    int size= sizeof(a)/sizeof(int);
//    printf("Enter the number you want to search\n");
//    scanf("%d",&num);
   
//    x=binary(a,size,num);
//    if(x==-1)
//    printf("%d not exist",num);
//    else
//    printf(" %d is present at index %d",num,x);
// }


// #include<stdio.h>
// int binary(int* a,int low,int high,int num)
// {  
//    int mid=(low+high)/2;
//    if (high<low)
//    return -1;
//    if(a[mid]==num)
//    return mid;
//    else if (a[mid]<num)
//    return binary(a,mid+1,high,num);
//    else 
//    return binary(a,low,mid-1,num);
   
// }
// int main()
// {
//    int num,x,low=0,high;
//    int a[]={3,4,6,7,8,9,11,12};
//    int size= sizeof(a)/sizeof(int);
//    printf("Enter the number you want to search\n");
//    scanf("%d",&num);
//    high=size-1;
//    x=binary(a,low,high,num);
//    if(x == -1)
//    printf("%d not exist",num);
//    else
//    printf(" %d is present at index %d",num,x);
//    return 0;
// }



// #include<stdio.h>
// void bubble(int* a,int size)
// {
// 	int i,j,temp;
// 	for(i=1;i<size-1;i++)
// 	{
// 		for(j=0;j<=size-2;j++)
// 		{
// 			if (a[i]>a[i+1])
// 			{
// 				temp = a[i];
// 				a[i] = a[i+1];
// 				a[i+1] = temp;
// 			}
// 		}
// 	}
// 	printf("\n Sorted\n");
// 	for(i=0;i<size-1;i++)
// 	{
// 		printf("%d    ",a[i]);
// 	}
// }
// int main()
// {

// int k,a[]={1,3,2,5,4};
// int size=sizeof(a) / sizeof(int);
// printf("\nUnsorted\n");
// for(k=0;k<size-1;k++)
// {
// 	printf("%d     ",a[k]);
// }
// }



#include<stdio.h>
void bubble(int a[],int size) {
	int i, j, temp,flag;
	for (i=0;i<size - 1;i++) {
		flag = 0;
		for (j = 0;j < size - i - 1;j++)
		{
			if (a[j] > a[j+1]) {
				temp = a[j];
				a[j] = a[j+1];
				a[j+1] = temp;
				flag = 1;
			}
		}
		if (flag == 0) {
			break;
		}
	}
}

int main() {
	int k, a[] = {2,34,53,55,23,64,77,32,36,3,6,7,29};
	int size = sizeof(a) / sizeof(int);
	
	printf("\nUnsorted\n");
	for (k = 0;k < size; k++){
		printf("%d ,",a[k]);
	}
	bubble(a, size);
	
	printf("\nSorted\n");
	for (k = 0;k < size;k++) {
		printf("%d ,",a[k]);
	}
	return 0;
}