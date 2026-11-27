
#include "../include/QueueArray.h"

#include <iostream>
using namespace std;




        QueueArray:: QueueArray(){
            this->front =-1;
            this->rear=-1;
            this->max=10;
            this->Queue=new NodeTree*[this->max];
            this->size=0;
            // cout<<"Queue array is created!!"<<endl;
        
        }
        QueueArray::~ QueueArray(){
        
          for(int i=this->front;i<this->rear;i++){
            Queue[i]=NULL;
          }
         this->front=-1;
         this->rear=-1;
         delete [] Queue;

          // cout<<"Queue array is destroyed!"<<endl;
       }
       
       void  QueueArray::display(){

          for(int i=this->front;i<=this->rear;i++){
           cout<<Queue[i]->data<<"  ";
          }

         cout<<endl;
       }


 
       void  QueueArray::enqueue( NodeTree* newNode){
         
          size++;
         if(size>max){  //this->rear>this->front
            cout<<"The Queue is full!"<<endl;
            return;
         }
          if(this->front==-1 && this->rear==-1){
            this->front++;
          }
          this->rear=(this->rear+1)%max;
          
           Queue[rear]=newNode;
       } 
       



      NodeTree* QueueArray::dequeue (){
         if( size==0){
         cout<<"Queue is empty"<<endl;
         return NULL;
         }

          NodeTree* data;
          data= Queue[front];
          Queue[front]=NULL;
        if(this->front ==this->rear ){
         
         this->front=-1;
         this->rear=-1;
      
        }else{
         this->front=(this->front+1)%max;
        }
        
         this->size--;
        return data;
       }