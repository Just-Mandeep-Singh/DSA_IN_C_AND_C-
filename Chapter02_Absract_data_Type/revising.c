#include <stdio.h>
#include <conio.h>
int display(int array[], int size, int element, int index)
{
    for (int i = 0; i < size; i++)
    {
        printf("%d ", array[i]);
    }
    printf("\n");
    return 1;
}

int insert(int array[], int size, int element, int index)
{
    for (int i = index; i < size-1; i++)
    {
      array[i]= array[i+1];
    }
     
    return 1;
}
int main()
{

    /*In this program we will learn traversal and inserting*/
    int array[] = {2, 4, 5,4,56,78,56,45 };
    /*This sizeof(array) operator give the size of this array in
    bytes but the find the size in digits we can simply divide it
    with sizeof(int) . conclusion this sizeof operator give us
    size of this array in bytes the find the size in digits we
    can divide it size of an integer in bytes */
    int size = sizeof(array)/sizeof(int);
   
    int index = 4;
    int element = 23;
    display(array, size, element, index);
    insert(array, size, element, index);
    size -= 1;
    display(array, size, element, index);
    return 0;
}