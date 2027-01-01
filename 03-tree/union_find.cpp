#include<bits/stdc++.h>
using namespace std;

int fa[100005], rk[100005];   /* rk =秩（树高） */

int Find(int x){
    if(fa[x]==x) return x;
    return fa[x] = Find(fa[x]);     
}

void unite(int x,int y){
    int rx=Find(x), ry=Find(y);
    if(rx==ry) return;
    if(rk[rx] < rk[ry]) fa[rx]=ry;   
    else if(rk[rx] > rk[ry]) fa[ry]=rx;
    else { fa[ry]=rx; rk[rx]++; }
}

int main(){

    return 0;
}