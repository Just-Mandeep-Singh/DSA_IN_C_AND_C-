/*In this program we will learn about traversal and insert */
#include<stdio.h>
#include<conio.h>
int display(int arr[],int size,int compacity){
    //Code for traversal 
   if(size>=compacity){
        return -1;
    } 
for(int i=0;i<size;i++){
    
    printf("%d ",arr[i]);
    
}
printf("\n");
}
int Intinsert(int arr[],int size,int element,int index,int compacity ){
    //Code for insertion
    if(size>=compacity){
        return -1;
    }
    else{
        for(int i =size-1;i>=index ;i--){
arr[i+1] =arr[i];

        }
        arr[index]=element;
        return 1;
    }
}


int main(){
   int array[100]={1,3,4,5,7,20};
    int size =6 ,element = 43,index = 3;
    display(array,size,100);
   int n = Intinsert(array,size,element,index, 100);
   if(n==1){
    display(array,size+1,100);
   }
   else if (n==-1){
    printf("Sorry , you passed the limit of array");
   }
   
    return 0;
}