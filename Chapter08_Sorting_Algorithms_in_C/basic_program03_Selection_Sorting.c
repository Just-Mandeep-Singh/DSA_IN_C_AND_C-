/*In this program I will sort an array with Selection Sort algorithm 
The total number of passes is n-1 , for this case total number of passes will be 5-1 = 4 

Input Array 
00  01  02  03  04  
02  34  06  01  05  
after 1st pass 
00  01  02  03  04  
01  34  06  02  05  
after 2nd pass
00  01  02  03  04  
01  02  06  34  05 
after 3rd pass 
00  01  03  04  05
01  02  05  34  06
after 4th pass 
00  01  03  04  05
01  02  05  06  34
1*/
 #include<stdio.h>
 #include<conio.h>
 void printarray(int *array, int size)
{
    for (int i = 0; i < size; i++)
    {
        printf("%d ", array[i]);
    }
    printf("\n");
}
void selection_sort_algo(int * arr,int n){
    int temp,indexmin;
    for(int i=0;i<n-1;i++){/* this loop run for passes*/
     indexmin = i ;
    for(int k=i+1;k<n;k++){/*this loop for selection of minimum number in array */
 if(arr[k]<arr[indexmin]){
    indexmin=k;
 }

 } 
 temp = arr[indexmin];
 arr[indexmin]=arr[i];
 arr[i]=temp;
    }
}
 int main(){
    int array[]={2,34,6,1,5};
    int size =5;
    printarray(array,size);
    selection_sort_algo(array,size);
    printf("After appling Selection Sort algorithm \n");
    
     printarray(array,size);
    return 0;
 }