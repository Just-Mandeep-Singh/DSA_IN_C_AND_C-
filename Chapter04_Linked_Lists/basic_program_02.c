/*Es program me sikhu ga linked-list kaise bnate he */
#include<stdio.h>
#include<stdlib.h>
//subse pahle humhe ak structure banana hoga jisme ak variable hoga node ki value store
// karega aur a struct type ka pointer to jo agle node ko point kar sake
struct node{
    int data;
    struct node *next;
};
void Traversal(struct node *head){
    
    while(head!=NULL){
        printf("%d ",head->data);
        head = head->next;//head->next ke pas next node he 
    }
}
int main(){
/*abh me node bnauga jinke pas dynamic memory he heap me se*/
struct  node *head,*second,*third,*fourth;
head = (struct node *)malloc(sizeof(struct node ));
second = (struct node *)malloc(sizeof(struct node));
third = (struct node *)malloc(sizeof(struct node ));
fourth = (struct node *)malloc(sizeof(struct node));
head->data = 1;
head->next= second;//linked head node with second

second->data =2;
second->next =third;//linked second node with third

third->data = 3;
third->next = fourth;// linked third node with fourth

fourth->data = 4;
fourth->next = NULL; // linked fourth node with NULL
// NULL ka use hum linked-list termination ke liye karte he

Traversal(head);

    return 0; 
}