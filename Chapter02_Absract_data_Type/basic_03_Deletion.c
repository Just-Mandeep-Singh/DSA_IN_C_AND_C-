
/*In this program we will learn about traversal and deletion */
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
int Inddeletion(int arr[],int size,int index,int compacity ){
    //Code for deletion
    if(size>=compacity){
        return -1;
    }
    else{
        //we convert size into index form
        for(int i =index;i<size-1 ;i++){

arr[i] = arr[i+1];
        }
       // arr[index]=element;
        return 1;
    }
}


int main(){
   int array[100]={1,3,4,5,7,20};
    int size =6 ,index = 3;
    display(array,size,100);
   int n = Inddeletion(array,size,index, 100);
   if(n==1){
    display(array,size-1 ,100);
   }
   else if (n==-1){
    printf("Sorry , you passed the limit of array");
   }
   
    return 0;
}