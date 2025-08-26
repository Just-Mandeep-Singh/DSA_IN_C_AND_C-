/*In this code an exicting way to write Mergesort alogoriethm */
#include<stdio.h>
#include<conio.h>
#include<string.h>
void printarray(int A[],int h){
    for(int i=0;i<=h;i++){
        printf("%d ",A[i]);
    }
    printf("\n");
}
void merge(int A[],int low,int mid,int high){
int B[100];
    int i = low;
    int j = mid+1;
    int k = low;
    while(i<=mid&&j<=high){
        if(A[i]<A[j]){
          B[k] = A[i];
          i++;
          k++;  
        }
        else{
            B[k]=A[j];
            k++;
            j++;
        }
    }
    while(i<=mid){
        B[k]=A[i];
        k++;
        i++;
    }
      while(j<=high){
        B[k]=A[j];
        k++;
        j++;
    }
    for(int i =0;i<=high;i++){
        A[i]=B[i];
    }
}
void mergesort(int A[],int low,int high){
    int mid;
    if(low<high){
       mid=(low+high)/2;  
        mergesort(A,low,mid);
        mergesort(A,mid+1,high);
        merge(A,low,mid,high);
    }
}
int main(){
    int A[]={10,5,8,3,1,15,2};
    /*the value of low and high I am giving according to A array index*/
    int low = 0;
    int high = 6;
    printarray(A,high);
    mergesort(A,low,high);
    printarray(A,high);
    return 0;
}