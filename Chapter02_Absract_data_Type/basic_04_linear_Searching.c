/*In this program we will see good example of linear searching */

#include<stdio.h>
#include<conio.h>
int binarysearch(int array[],int size,int element){
    for(int i=0;i<=(size-1);i++){
        if(array[i]==element){
            return i;
        }

    }
    return -1;
}
   /* Linear searching :- Searching an element in an array sequentially until 
the element is found  
Imortant note:-In linear searching the sequence does not matter even it is 
sorted or un-sorted ,element can be found*/
int main(){
    /*Linear searching in sorted array */
    // int array[] = {10,25,34,47,58,60,73,82};
    int array[] = {10,25,47,58,34,60,82,73};
    int element = 60;
    /*to the size an array we can use sizeof(array) function 
    but we have to divide it with sizeof(array type) ,because 
    this operator return size in bytes*/
int size = sizeof(array)/sizeof(int);
int result = binarysearch(array,size,element);
if(result>=0){
    printf("we found %d element on array[%d] index and position in array is %d",element,result,result+1);
}
else{
    printf("Sorry! %d element does not exist in this array ",element);
}
    return 0;
}