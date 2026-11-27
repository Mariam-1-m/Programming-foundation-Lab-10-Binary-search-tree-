
#ifndef QueueArray_H
#define QueueArray_H
#include "../include/NodeTree.h"

class QueueArray{

        int front;
        int rear;
        public: 
        int size;
        int max;
        NodeTree ** Queue ;
        QueueArray();
        ~QueueArray();
       void display();
       void enqueue( NodeTree* newNode);
       NodeTree* dequeue ();
     

};
#endif
