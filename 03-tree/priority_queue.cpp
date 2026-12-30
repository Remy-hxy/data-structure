#include<bits/stdc++.h>  //以大根堆为例子
using namespace std;

int h[100005];
int n=0;
//入堆(上浮)
void push(int x){
    h[++n]=x;
    int i=n;
    while(i>1&&h[i]>h[i/2]){
        swap(h[i],h[i/2]);
        i/=2;
    }
}
//下沉
void down(int i){
    while(i*2 <= n){
        int j = i*2;
        if(j+1 <= n && h[j+1] > h[j]) j++; 
        if(h[i] >= h[j]) break;
        swap(h[i], h[j]);
        i = j;
    }
}
//出堆
int pop(){
    int maxdata=h[1];
    h[1]=h[n--];
    int i=1;
    down(i);
    return maxdata;
}
//建堆
void build(){
    for(int i=n/2;i>=1;i--)down(i);
}

int main(){
    return 0;
}