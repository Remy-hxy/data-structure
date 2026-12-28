#include<bits/stdc++.h>
using namespace std;
typedef struct SNode* Stack;

struct SNode{
    int data;
    Stack next;
};
//创建
Stack Creatstack(){
    Stack S=(Stack)malloc(sizeof(struct SNode));
    S->next=NULL;
    return S;
};
//查空
int Isempty(Stack S){
    return S->next==NULL;
};
//入栈
void push(int data,Stack S){
    Stack pri=(Stack)malloc(sizeof(struct SNode));
    pri->data=data;
    pri->next=S->next;
    S->next=pri;
};
//出栈
int pop(Stack S){
    Stack pri=S->next;
    if(Isempty(S)){
        printf("Isempty");
        return NULL;
    };
    S->next=pri->next;
    int x=pri->data;
    free(pri);
    return x;
}

int main(){
    return 0;
}