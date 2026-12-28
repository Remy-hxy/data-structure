#include<bits/stdc++.h>
using namespace std;

struct Node{
    int data;
    Node* next;
};
struct QNode{
    Node* front;
    Node* rear;
};
typedef struct QNode* Queue;
//创建
Queue CreatQueue(){
    Queue S=(Queue)malloc(sizeof(struct QNode));
    S->front=NULL;
    S->rear=NULL; 
    return S;
};
//查空  
bool IsEmpty(Queue S){
    return S->front==NULL;
};
//入队
void push(Queue S,int x){
    Node* p=(Node*)malloc(sizeof(struct Node));
    p->next=NULL;
    p->data=x;
    if(IsEmpty(S)){
        S->front=S->rear=p;
    }else{
        S->rear->next=p;
        S->rear=p;
    }
    S->rear=p;
};
//出队
int pop(Queue S){
    if(IsEmpty(S)){printf("is empty\n");return NULL;}
    Node* p=S->front;
    int x=p->data;
    if(S->front==S->rear){
        S->front=S->rear=NULL;
    }else{
        S->front=p->next;
    }
    free(p);
    return x;
};

int main(){

    return 0;
}