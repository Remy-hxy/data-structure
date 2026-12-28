#include<bits/stdc++.h>
using namespace std;
typedef struct SNode *Stack; 

struct SNode{
    int *data;
    int top;
    int maxsize;
};
//创H建
Stack creatstack(int maxsize){  
    Stack S=(Stack)malloc(sizeof(struct SNode));
    S->data=(int *)malloc(maxsize*sizeof(int));
    S->top=-1;
    S->maxsize=maxsize;
    return S;
};
//查空
int Isempty(Stack S){  
    return (S->top==-1);
};
//查满
int Isfull(Stack S,int maxsize){
    return S->top>maxsize-1;
};
//入栈
void push(int data,Stack S){
    if(S->top>=(S->maxsize)-1){
        printf("isfull");
        return ;
    }
    S->data[++S->top]=data;
};
//出栈
int pop(Stack S){
    if(S->top==-1){
        printf("isempty");
        return false;
    }
    return S->data[S->top--];
}


int main(){

    return 0;
}