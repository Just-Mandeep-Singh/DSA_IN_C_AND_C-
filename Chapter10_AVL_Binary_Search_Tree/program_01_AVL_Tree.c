/*In this program we will see what is AVL Tree 
:- AVL Tree is self height balance binary tree it help us to 
maintaning the balance in nodes and balance factor of each node 
even the new nodes get inserted by rotation . we try to minimize the 
O(h) h is represent to the height of the tree which is log(n)
to guarantee the upper bound of O(log n)  of a balanced tree  */ 

/*balance factor(bf) of a node = height of its left subtree - right subtree 
or balance factor(bf) of a node =  height of right subtree - height of left subtree
ka mode |bf| 
|bf|<= 1
  
There are mainly 4 type of rotations  in AVL Tree 
1. LL rotation :- when the insertion of an element happen in left of left-subtree WRO first 
imbalance node from the leaf, the calculation of bf factor start from leaf node and type of insertion will be find 
from leaf node To make balance node we have to right rotation from leaf node .

2. RR rotation :- when the insertion of an element happen in right of right-subtree WRO first 
imbalance node from the leaf node, the calculation of bf factor start from leaf node and type of insertion will be find 
from leaf node To make balance node we have to left rotation from leaf node 

3. LR rotation :- when the insertion of an element happen in right of left-subtree WRO first 
imbalance node , the calculation of bf factor start from leaf node and type of insertion will be find 
from leaf node To make balance node we have to left rotation and then right rotation from leaf node

3. RL rotation :- when the insertion of an element happen in left of right-subtree WRO first 
imbalance node , the calculation of bf factor start from leaf node and type of insertion will be find 
from leaf node To make balance node we have to right rotation and then left rotation from leaf node
*/