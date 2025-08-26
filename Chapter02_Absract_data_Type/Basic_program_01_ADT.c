/*In this program we will learn about to use ADT in Arrays
ADT is stands for Absraction(hiding details) Data Type
It help us to classify the data structure with minimal required functionalities and operations*/
#include <stdio.h>
#include <stdlib.h>
#include <conio.h>
/*Structures are help us to manage different data type under a single coustum data type */
typedef struct Makearray
{
    int Array_reserve;
    int Array_size;
    int *ptr;
} MA;
void Build_array(MA *a, int A_res, int A_size)
{
    // (*a).Array_reserve = A_res;
    // (*a).Array_size = A_size;
    /*With malloc() we reserved the space of A_res number of integer array dynamic or in heap section of ram
    we can easily coustumize dynamic memory */
    //(*a).ptr = (int *)malloc(A_res*sizeof(int));

    a->Array_reserve = A_res;
    a->Array_size = A_size;
    /*With malloc() we reserved the space of A_res number of integer array dynamic or in heap section of ram
    we can easily coustumize dynamic memory */
    a->ptr = (int *)malloc(A_res * sizeof(int));
}
void Set_array(MA *a)
{
    int n;
    for (int i = 0; i < a->Array_size; i++)
    {
        printf("Enter the value %d element = ", i);
        scanf("%d", &n);
        // a->ptr[i]=n;
        (*a).ptr[i] = n;
    }
}
void Get_array(MA *a)
{
    for (int i = 0; i < a->Array_size; i++)
    {
        // printf(" the value of %d element = %d\n ",i,(*a).ptr[i]);
        printf(" the value of %d element = %d\n ", i, a->ptr[i]);
    }
}
int main()
{
    MA array;
    Build_array(&array, 10, 2);
    // intailising the array
    Set_array(&array);
    // printing the array
    Get_array(&array);
    return 0;
}