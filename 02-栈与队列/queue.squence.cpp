#include<bits/stdc++.h>
using namespace std;

struct QNode{
    int front;
    int rear;
    int *data;
    int maxsize;
};
typedef struct QNode*  Queue;
//创建
Queue Creatqueue(int Maxsize){
    Queue p=(Queue)malloc(sizeof(struct QNode));
    p->front=0;
    p->rear=0;
    p->data=(int*)malloc(sizeof(int)*Maxsize);
    p->maxsize=Maxsize;
    return p;
};
//查空
bool IsEmpty(Queue p){
    return p->front==p->rear;
};
//查满
bool IsFull(Queue p){
    return (p->rear+1)%p->maxsize==p->front;
};
//入队
void push(Queue p,int x){
    if(IsFull(p)){printf("is full\n");return;}
    p->rear=(p->rear+1)%p->maxsize;
    p->data[p->rear]=x;
};
//出队
int pop(Queue p){
    if(IsEmpty(p)){printf("is empty\n");return -1;}
    p->front=(p->front+1)%p->maxsize;
    int x=p->data[p->front];
    return x;
};

int main(){
 
    return 0;
}