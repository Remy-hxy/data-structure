#include<bits/stdc++.h>
using namespace std;

///本质属于搜索树
struct avlnode{
    avlnode *left,*right;
    int data,height;
};
//求树高
int GetHeight(avlnode *p){
    if(p==NULL)return 0;
    return p->height;
}
//更新高度
int updateHeight(avlnode *p){
    if(p==NULL)return 0;
    p->height=max(GetHeight(p->left),GetHeight(p->right))+1;
    return p->height;
}
//求平衡因子
int GetBF(avlnode *p){
    if(p==NULL)return 0;
    return GetHeight(p->left)-GetHeight(p->right);
}
//LL旋转
avlnode *LL(avlnode *p){
    avlnode *t=p->left;
    p->left=t->right;
    t->right=p;
    updateHeight(p);
    updateHeight(t);
    return t;   
}
//RR旋转
avlnode *RR(avlnode *p){
    avlnode *t=p->right;
     p->right=t->left;
     t->left=p;
    updateHeight(p);
    updateHeight(t);
    return t;
}
//LR旋转
avlnode *LR(avlnode *p){
    p->left=RR(p->left);
    return LL(p);
}
//RL旋转
avlnode *RL(avlnode *p){
    p->right=LL(p->right);
    return RR(p);
}

int main(){

    return 0;
}