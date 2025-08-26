/*Es program hum linked list ka use karna sikhu ga C language me */
#include<stdio.h>
struct Node{
    int data;
    /*me yaha struct Node type ka *ptr esliye bna taha tu taki yah
    struct node dusere variables ko point kar sake */
    struct Node *node;
};
void func(struct Node *ptr){
while(ptr != NULL){
    printf("%d ",ptr->data);
    ptr = ptr->node;
}
}
int main(){
    /*Static memory allocation to variables of struct node structure in stack frames*/
    struct Node head ,second,third;

    head.data = 35;
    // head ke node pointer se hum second node ko point kara rahe he
    head.node = &second;

    second.data =4;
    //second ke node pointer se hum third node ko point kara rahe he
    second.node = &third;
     
    third.data =45;
    //third ke node pointer se hum NULL ko point kara rahe he taki hum apni
    //linked-list ko terminate kar sake
    third.node = NULL;
    func(&head);
    return 0;
}