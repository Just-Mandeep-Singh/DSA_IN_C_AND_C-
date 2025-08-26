/*In this program we will find runtime of given algorithm*/
#include<stdio.h>
#include<math.h>
#include<time.h>
#include<stdlib.h>
int random(int num){
    srand(time(0));
   int  p =(rand()%(num+1));
    return p; 
}
int function(int n)
{ 
 int i;
 if (n <= 0)
 {
 return 0; 
 }
 else
 {
 i = random(n - 1);
 printf("this\n");
 
 return function(i) + function(n - 1 - i);

 }
/*To understand this try do dry run 
function(6)
  - i=5 (random(5) ने 5 return किया)
  - function(5) + function(0)
    - function(5):
      - i=4
      - function(4) + function(0)
        - function(4):
          - i=3
          - function(3) + function(0)
            - function(3):
              - i=2
              - function(2) + function(0)
                - function(2):
                  - i=1
                  - function(1) + function(0)
                    - function(1):
                      - i=0
                      - function(0) + function(0)*/
 
}
int main(){
    int s =6;
    function(s);
    return 0;
}