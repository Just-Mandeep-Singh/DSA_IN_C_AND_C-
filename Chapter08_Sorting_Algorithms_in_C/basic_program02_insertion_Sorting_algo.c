/*In this program we will learn about section sort :- in it our number of comparision and swaping increase
 by number of passes */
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
void insertion_sort_algo(int * arr,int n){
    int j,key;
    for(int i=1;i<=n-1;i++){
        j= i-1;
        key = arr[i];
        while(j>=0&&arr[j]>key){
            arr[j+1]=arr[j];
            j--;
        }
        arr[j+1]=key;
    }
}
 int main(){
    int array[]={10,2,1,14,5,9 };
    int size =6;
    printarray(array,size);
   insertion_sort_algo(array,size);
    printf("After appling Selection Sort algorithm \n");
    
     printarray(array,size);
    return 0;
 }