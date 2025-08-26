/*In this program , we write an exciting algo it's name is Count Sort*/
#include<stdio.h>
#include<conio.h>
#include<limits.h>
#include<stdlib.h>
 void printarry(int arr[],int size);
int maximum(int arr[],int size);
void CountSort(int *arr,int size);
int main(){
    int array[]={4,5,10,8,1,4,2,4};
    int size = 8;
     printarry(array,size);
     CountSort(array,size);
     printarry(array,size);
    return 0;
}
 void printarry(int arr[],int size){
    for(int i=0;i<size;i++){
        printf("%d ",arr[i]);
    }
    printf("\n");
 }
 int maximum(int arr[],int size){
    int max = INT_MIN;
    for(int i=0;i<size;i++){
        if(max <arr[i]){
            max = arr[i];
        }
    }
    return max;
 }
 void CountSort(int *A,int size){
    int max = maximum(A,size);//To find maximum element in A
int *count = (int *)malloc((max+1 )*sizeof(int));//intialize the value to count dynamically 
// Intialize the count with 0
for(int i=0;i<=max;i++){
    count[i]= 0;
}
/*Incrementation on the A[i] index of count[] array*/
for(int i=0;i<size;i++){
    count[A[i]]=count[A[i]]+1;
}

int j=0;// For count array
int k =0;//For A array
while(j<=max){
if(count[j]>0){
A[k]=j;
count[j] = count[j]-1;
k++;
}
else{

j++;
}
}
 } 


