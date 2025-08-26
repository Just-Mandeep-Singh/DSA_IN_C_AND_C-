// Find the complexity of the following code which tests 
//whether a give number is prime or not?
#include<stdio.h>
#include<conio.h>
int isPrime(int n){
    /*This is taking constant time A*/
    if (n == 1){
    return 0;
    }
    
    for (int i = 2; i * i < 10000; i++) {
        /*To reduce the compile time we use i*i <n , that if 
        i is not divisble then it's  squre(i) is not divisble ,also.
        squre(i) < 10000 =>> i =squreroot(10000)=>> i < 100
        Total run time of this algorithm is 
        => Break the code into sequences
        A + B*100 + C
        => drop non-dominant terms 
     B*100
     => drop constant terms
     100
     Total run time of algorithm(Tn)=  100 => O(squreroot(10)) => O(1)
        */
    /*This is taking constant time B*/
    if (n % i == 0){
    return 1;
}
    /*This is taking constant time C*/
    else {
        return 0;
    }

    }  
} 
int main(){
int num =11;
int result = isPrime(num);
if (result ==1){
    printf("No, %d is not prime number",num);

}
else if(result ==0){
    printf("yes, %d is prime number ", num);
}
    return 0;
}