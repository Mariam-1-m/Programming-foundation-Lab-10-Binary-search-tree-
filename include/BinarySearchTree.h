   
#include "../include/NodeTree.h"
using namespace std;

class BinarySearchTree
{
    NodeTree * root; //Parent Start of Tree
    NodeTree * getNodeByData(int data);
    NodeTree * getParent(int data);
    NodeTree * maxRight(int data);
    void displayTreeInOrderFromRoot(NodeTree* n);
    void displayTreePreOrderFromRoot(NodeTree* n);
    void displayTreePostOrderFromRoot(NodeTree* n);
    int maxDepthDFSRecursionByNode(NodeTree * n);
    int maxDepthBFSQueueByNode(NodeTree *n);
    
public:

    BinarySearchTree();
    void add(int data);
    bool getNodeData(int data);
    int getParentData(int data);

    int maxRightData(int data);
    void removeNode(int data);
    void displayTreeInOrder();
    void displayTreePreOrder();
    void displayTreePostOrder();
    int maxDepthDFSRecursion();
    int maxDepthBFSQueue();

};