#include<bits/stdc++.h>
using namespace std;

struct Node{
    int data;
    Node* left;
    Node* right;
};
//查找
Node* find(int x,Node* t){
    if(t==NULL)return NULL;
    if(x>t->data){return find(x,t->right);}
    else if(x<t->data){return find(x,t->left);}
    else return t;
}
//插入
Node* insert(int x,Node* t){
    if(t==NULL){
        Node* temp = new Node;
        temp->data = x;
        temp->left = NULL;
        temp->right = NULL;
        return temp;
    }
    if(x>t->data){
        t->right=insert(x,t->right);
    }else if(x<t->data){
            t->left=insert(x,t->left);
    }
    return t;
}
//删除
Node* remove(int x,Node* t){
    if(t==NULL)return NULL;
    if(x>t->data){
        t->right=remove(x,t->right);
    }else if(x<t->data){
        t->left=remove(x,t->left);
    }else{
        if(t->left==NULL && t->right==NULL){
            delete t;
            return NULL;
        }else if(t->left==NULL){
            Node* temp = t->right;
            delete t;
            return temp;
        }else if(t->right==NULL){
            Node* temp = t->left;
            delete t;
            return temp;
        }else{
            Node* temp=t->left;
            while(temp->right)temp=temp->right;
            t->data=temp->data;
            t->left=remove(temp->data,t->left);
        }
    }
    return t;
}
//中序遍历
void inorder(Node* t){
    if(!t){return;}
    inorder(t->left);
    printf("%d ",t->data);
    inorder(t->right);
}

int main(){

    return 0;
}