/*In this program we will learn about how to do binary searching 
in an array */
#include<stdio.h>
#include<conio.h>
int binarysearch(int array[],int size,int element){
    int low = 0,high = size-1,mid;
   
while(low <=high){
    mid = (low+high)/2;
    if(array[mid]==element){
        return mid;
    }
    else if(array[mid]<element){
//low =mid ;//including mid
      low = mid+1;//mid is already checked 
    }
    else if(array[mid] > element){

    
        high = mid-1;//mid is already checked
    }
printf("%d %d %d \n",low , high, mid);
}
return -1;
}
int main(){
    int array[]={110,274,299,385,491,566,589}; 
     /*to find size an array we can use sizeof(array) function 
    but we have to divide it with sizeof(array datatype) ,because 
    this operator return size in bytes, convert it into digits*/
int size = sizeof(array)/sizeof(int);
int element = 299;
int result = binarysearch(array,size,element);
if(result>=0){
    printf("the %d elmenent is present on %d index and at %d p",element,result,result+1);

}
else{
    printf("Sorry! %d element does not exist in this array ",element);
}
    return 0;
}