#include<bits/stdc++.h>
using namespace std;

struct Node{
    char data;
    Node *left;
    Node *right;
};
typedef struct Node*tree;
//先序输入
tree build(){
    char c;
    if(scanf(" %c",&c)!=1)return NULL;
    if(c=='#')return NULL;
    tree t=new Node{c,NULL,NULL};
    t->left=build();
    t->right=build();
    return t;
}
void pre(tree t){if(!t)return; printf("%c ",t->data);pre(t->left);pre(t->right);}
void in(tree t){if(!t)return; in(t->left);printf("%c ",t->data);in(t->right);}
void post(tree t){if(!t)return; post(t->left);post(t->right);printf("%c ",t->data);}
//层序遍历
void level(tree t){
    queue<tree>p;
    if(t)p.push(t);
    while(!p.empty()){
        tree cur=p.front();p.pop();
        printf("%c ",cur->data);
        if(cur->left)p.push(cur->left);
        if(cur->right)p.push(cur->right);
    }

}
//


int main(){
    printf("请输入先序序列（#表示空节点，例如 AB##C##），按回车结束: ");
    fflush(stdout);
    Node* root = build();
    if(!root){ printf("空树\n"); return 0; }
    printf("先序: "); pre(root);   printf("\n");
    printf("中序: "); in(root);    printf("\n");
    printf("后序: "); post(root);  printf("\n");
    printf("层序: "); level(root); printf("\n");
    return 0;
}
