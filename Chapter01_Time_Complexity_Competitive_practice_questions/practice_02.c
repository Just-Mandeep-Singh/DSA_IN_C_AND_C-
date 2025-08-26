/*In this program we have to calculate the time complexity of
func1 function*/
#include <stdio.h>
/*To solve time complexity of this question easily, we have to follow 
some simple tricks
=> leave non-dominant terms
*/                                                 
void func(int n)
{
    /*Runtime of this let be A constant */
 int sum = 0;
 int product = 1;
 /* once run time of this for loop let be B constant, for the n number 
 it will be n X B*/
 for (int i = 0; i < n; i++)
 {
    /* once run time of this for loop let be C constant, for the n number 
 it will be n X C*/
 for (int j = 0; j < n; j++)
 {
 printf("%d , %d\n", i, j);
 }

 }
}
/*To solve time complexity of this question easily, we have to follow 
some simple tricks
=> break the constant 
=> leave non-dominant terms
A + B X n X C X n
squre(n)XBXC
=>Drop constant 
squre(n)
=>Total runtime of this alogrithm = big O of squre(n) = O(squre(n))
*/    
int main()
{
    int s=4;
    func(s);
    return 0;
}