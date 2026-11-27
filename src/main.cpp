
#include <iostream>
using namespace std;
#include "../include/BinarySearchTree.h"


int main()
{
    BinarySearchTree t;
    t.add(50);
    t.add(50);
    t.add(40);
    t.add(30);
    t.add(45);
    t.add(60);
    t.add(70);
    t.add(65);
    // t.add(63);
    // t.add(62);
    int parentData=t.getParentData(60);
    cout<<t.getParentData(60)<<endl;
    cout<<t.getParentData(50)<<endl;
    cout<<t.getParentData(65)<<endl;
    cout<<t.getParentData(45)<<endl;
    t.getNodeData(60)? cout<<"Found"<<endl: cout<<"NotFound"<<endl;
    t.getNodeData(50)? cout<<"Found"<<endl: cout<<"NotFound"<<endl;
    t.getNodeData(30)? cout<<"Found"<<endl: cout<<"NotFound"<<endl;
    t.getNodeData(100)? cout<<"Found"<<endl: cout<<"NotFound"<<endl;
    cout<<t.maxRightData(40)<<endl;
    cout<<t.maxRightData(50)<<endl;
    cout<<t.maxRightData(30)<<endl;
    t.removeNode(40);
    cout<<"================= Inorder Traverse ==================="<<endl;
    t.displayTreeInOrder();
    cout<<endl;
    cout<<"================= Preorder Traverse =================="<<endl;
    t.displayTreePreOrder();
    cout<<endl;
    cout<<"================= Postorder Traverse ================="<<endl;
    t.displayTreePostOrder();
    cout<<endl;


    cout<<"The max depth/height using DFS with recursion is : "<<t.maxDepthDFSRecursion();
    cout<<endl;

    cout<<"The max depth/height using BFS without recursion is : "<<t.maxDepthBFSQueue();
    cout<<endl;

    return 0;
}