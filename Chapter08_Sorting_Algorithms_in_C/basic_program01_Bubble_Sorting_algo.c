/*In this program we will learn about Bubble sorting
Bubble Sorting :- most largest element started moving in the last of the array .After 
that 2nd biggest element will moved to 2nd last position of the array and so on.....with this
the elements started arranging in assending order.

1. Time complexity and space complexity
2. Stablity -> In an array sorting algo maintain
the sequence of simillar elements
3. Internal Sorting algo -> All the data is loaded into a
memory
4. External Sorting algo -> All the data is not loaded into
a memory
5. adaptive -> Already Sorted data takes less time
6. Recurcive Sorting algo -> it use recursion */
#include <stdio.h>
#include <conio.h>
void printarray(int *array, int size)
{
    for (int i = 0; i < size; i++)
    {
        printf("%d ", array[i]);
    }
    printf("\n");
}

void bubble_sort_algo(int *array, int size)
{
    int temp;

    for (int i = 0; i <= size - 1; i++)
    { 
        /* this is for number of passed is required to arrange elements of an array .
        size-1 is because when we arrange 5 element then rest of 1 element get 
        arrange automatically*/
        
        printf("working pass %d\n", i + 1);

        for (int j = 0; j < size - 1 - i; j++)
        { 
            /* this loop for comparision of elements in array .size-1-i is because we arrange last element 
            last element at it's right place so we don't need to move it ,no need to do unecssery loop 
            itration */
            if (array[j] > array[j + 1])
            {
                temp = array[j];
                array[j] = array[j + 1];
                array[j + 1] = temp;
            }
        }
    }
}
// this bubble sort  adaptive he means stop when sort no any extra execution
void bubble_sort_algo_A(int *array, int size)
{
    int temp;
    int issort = 0;
    for (int i = 0; i <= size - 1; i++)
    { // this  loop run for passes number
        printf("working pass %d\n", i + 1);
        issort = 1;
        for (int j = 0; j < size - 1 - i; j++)
        { // this loop for comparision in each pass
            if (array[j] > array[j + 1])
            {
                temp = array[j];
                array[j] = array[j + 1];
                array[j + 1] = temp;
                issort = 0;
            }
        }
        if (issort)
        {
            return;
        }
    }
}

int main()
{
    int array[] = {91, 23, 44, 5, 6, 2, 6};
    int size = 7;
    printarray(array, size);
    bubble_sort_algo_A(array, size); // adeptive bubble sort algorithm
    printarray(array, size);
    bubble_sort_algo(array, size); // bubble sort algorithm
    printarray(array, size);
    return 0;
}