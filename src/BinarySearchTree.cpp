#include "../include/BinarySearchTree.h"
#include "../include/QueueArray.h"
#include <iostream>
using namespace std;


  
    NodeTree * BinarySearchTree::getNodeByData(int data)    {
        NodeTree * current=root;
        while(current != NULL )
        {
            if(data == current ->data)
            {
                return current;
            }
            else if (data > current ->data)
            {
                current=current->right;
            }
            else
            {
                current=current->left;
            }

        }
        return NULL;
    }
    NodeTree * BinarySearchTree::getParent(int data){
        NodeTree * current =getNodeByData(data);
        if(current ==NULL || current == root)
        {
            return NULL;
        }
        else
        {
            NodeTree *parent=root;//Counter
            while(parent != NULL)
            {
                if(parent->left ==current || parent ->right == current)
                {
                    return parent;
                }
                else
                {
                    // JUMP ==> check data ??
                    if(current->data > parent ->data)
                    {
                        parent=parent->right;
                    }
                    else
                    {
                        parent=parent->left;
                    }


                }

            }
        }

     return NULL;
    }


    BinarySearchTree::BinarySearchTree() {
        root=NULL;
    }
    void BinarySearchTree::add(int data){
        //Create Node
        NodeTree * newNode=new NodeTree(data);
        //Tree Empty
        if(root ==NULL)
        {
            root=newNode;
            root->left=NULL;
            root->right=NULL;
        }
        else
        {
            //Tree Not Empty
            NodeTree * current =root;
            NodeTree * parent =NULL;
            while( current != NULL )
            {
                parent =current;
                if(data <current->data)
                {
                    current=current->left;
                }
                else if(data == current->data)
                {
                    delete newNode;
                    return ;
                }
                else   //(data >current->data)
                {
                    current=current->right;
                }
            }
            if(parent != NULL)
            {
                if(data > parent->data )
                {
                    parent->right=newNode;
                }
                else
                {
                    parent->left=newNode;
                }
            }


        }
    }

    bool BinarySearchTree::getNodeData(int data){
        NodeTree * current=getNodeByData(data);
        if(current !=NULL)
        {
            return true;
        }
        else
        {
            return false;
        }

    }
    int BinarySearchTree::getParentData(int data){
        NodeTree * current=getParent(data);
        if(current !=NULL)
        {
            return current->data;
        }
        else
        {
            return -1;
        }
    }

    NodeTree * BinarySearchTree::maxRight(int data){
        NodeTree * current = getNodeByData(data);
        // Root
        if(current == NULL)
        {
            return NULL;
        }
        while(current->right != NULL )
        {
            current=current->right;
        }

        return current;
    }

    int BinarySearchTree::maxRightData(int data){
        NodeTree * current =maxRight(data);
        if(current == NULL)
        {
            return -1;
        }
        else
        {
            return current->data;
        }

    }

    void BinarySearchTree::removeNode(int data){
        NodeTree * current = getNodeByData(data);
        NodeTree * parent= getParent(current->data);
        if(current == NULL){
            return ;
        }
        if(current == root){
                //ROOT Only
                if(current ->right == NULL && current->left ==NULL){
                    root=NULL;
                }else if(current ->right == NULL){//ROOT & leftSide
                    root=root->left;

                }else if(current->left ==NULL){//Root & Right Side
                    root=root->right;
                }else{
                    NodeTree * newRoot=root->left; // Arwa
                    NodeTree * maxRight=this->maxRight(newRoot->data); // Skills
                    maxRight->right=root->right; // Team2
                    root=newRoot; //
                }


                //RooT Right Side &Left Side

        }
        else if(current->left==NULL &&current->right==NULL){   //leaf
           
           if(current->data==parent->left->data){
             parent->left=NULL;
           }else{
             parent->right=NULL;
           }
        
        }else {//internal
            if(current->left==NULL){ //no left
            if(parent->left==current){
                parent->left=current->right;
            }else{
                parent->right=current->right;
            }

        
            }else if(current->right==NULL){  //no right
            if(parent->left==current){
                parent->left=current->left;
            }else{
                parent->right=current->left;
            }
        
        
            }else{ //2 childs

             NodeTree* newParent=maxRight(current->left->data);
             NodeTree *newParentParent=getParent(newParent->data);
             //make parent of new node points to NULL
             //make parent of the removed node points to the new node
             //make new node ->left points to removed node left
             //make new node ->right points to removed node right
             if(current->left!=maxRight(current->left->data)){
               newParent->left=current->left;
             }
            
             newParent->right=current->right;
             if(parent->left==current){
                parent->left=newParent;
             }else{
                parent->right=newParent; 
             }

             if(newParentParent->left==newParent){
                newParentParent->left=NULL;
             }else{
                newParentParent->right=NULL;
             }
            }
      }
        delete current;


    }

    void BinarySearchTree::displayTreeInOrder(){
            displayTreeInOrderFromRoot(this->root);
    }
    
    void BinarySearchTree::displayTreeInOrderFromRoot(NodeTree* n){
    if(n->left!=NULL){
    displayTreeInOrderFromRoot(n->left);
    }
    cout<<n->data<<"  ";
    if(n->right!=NULL){
    displayTreeInOrderFromRoot(n->right);
    }

    }

    void BinarySearchTree::displayTreePreOrder(){
            displayTreePreOrderFromRoot(this->root);
    }
    
    void BinarySearchTree::displayTreePreOrderFromRoot(NodeTree* n){
    cout<<n->data<<"  ";
    if(n->left!=NULL){
    displayTreePreOrderFromRoot(n->left);
    }
    if(n->right!=NULL){
    displayTreePreOrderFromRoot(n->right);
    }

    }



    void BinarySearchTree::displayTreePostOrder(){
            displayTreePostOrderFromRoot(this->root);
        }
    
    void BinarySearchTree::displayTreePostOrderFromRoot(NodeTree* n){
 if(n->left!=NULL){
  displayTreePostOrderFromRoot(n->left);
 }
 if(n->right!=NULL){
  displayTreePostOrderFromRoot(n->right);
 }
  cout<<n->data<<"  ";

}
  int BinarySearchTree::maxDepthDFSRecursion(){
     int maxHeight=maxDepthDFSRecursionByNode(this->root);
     return maxHeight;
    }
    
    int BinarySearchTree::maxDepthDFSRecursionByNode(NodeTree * n){
     int leftHeight=0, rightHeight=0;
    if(n->left!=NULL){
      leftHeight=1+maxDepthDFSRecursionByNode(n->left);
        }
    if(n->right!=NULL){
      rightHeight=1+maxDepthDFSRecursionByNode(n->right);
    }
      return  (leftHeight>rightHeight)?leftHeight:rightHeight;

    }
     int BinarySearchTree::maxDepthBFSQueue(){
     int maxHeight=maxDepthBFSQueueByNode(this->root);
     return maxHeight;
    }

    int BinarySearchTree::maxDepthBFSQueueByNode(NodeTree *n){
      if(n==NULL){
        cout<<"This tree is empty"<<endl;
        return 0;
      }
      int numOfLevels=0;
      QueueArray q;
      q.enqueue(n);
      while(q.size!=0){
      
      int levelSize=q.size;
       
       while(levelSize>0){

        NodeTree * current=q.dequeue();
        if(current->left!=NULL){q.enqueue(current->left);}
        if(current->right!=NULL){q.enqueue(current->right);}
        levelSize--;
       }
       numOfLevels++;
     
    }
    return numOfLevels-1;
    

    }