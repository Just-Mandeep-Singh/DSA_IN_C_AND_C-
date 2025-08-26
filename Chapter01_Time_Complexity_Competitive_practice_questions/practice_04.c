/*In this program , I will solve a new problem of time complexity

The following simple code sums the values of all the nodes in a balanced binary search tree. What is its 
runtime? 
Ans:- Runtime of a balanced binary search tree is number of nodes 
Tn = total number of node => O(node) => O(n)
int sum(Node node)
{
 if (node == NULL)
 {
 return 0;
 }
 return sum(node.left) + node.value + sum(node.right);*/