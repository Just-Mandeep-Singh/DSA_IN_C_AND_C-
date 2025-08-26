/*In this program we have to calculate the time complexity of
func1 function*/
#include <stdio.h>
void func1(int array[], int length)
{
    /*
    let be length = n
    This will take constant time that let be A constant */
    int sum = 0;
    int product = 1;

     /*first for loop runs for n time 
     once runtime would be B constant 
     Total runtime of it would be = B X n*/
    for (int i = 0; i < length; i++)
    {
        sum += array[i];
    }
       /*Second for loop runs for n time 
     once runtime let be C constant 
     Total runtime of it would be = C X n*/ 
    for (int i = 0; i < length; i++)
    {
        product *= array[i];
    }
}
/*
Total runtime of func1 = A + B X n + C X n
To solve this problem I will use some major tricks
->drop non-domenant terms
 => B X n + C X n 
 -> drop Constant terms
 => n + n
 Total rutime of func1 = O(2n) => O(2*length) => big O of 2*length */
int main()
{
    int arr[] = {3, 5, 66};
    func1(arr, 3);
    return 0;
}