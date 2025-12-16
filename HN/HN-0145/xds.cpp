#include<bits/stdc++.h>
using namespace std;
#define mxn 100010
#define ll long long
struct node{int ls,rs,pri;ll val;};
node trp[mxn<<2];
int c;
void split(int nrot,int x,int& lrot,int& rrot){
    if(!nrot)return lrot=rrot=0;
    if(tre[nrot].val<=x)lrot=nrot,split(tre[nrot].rs,x,tre[lrot].rs,rrot);
    else rrot=nrot,split(tre[nrot].ls,x,lrot,tre[rrot].ls);
}
int merge(int lrot,int rrot){
    if(!lrot||!rrot)return lrot+rrot;
    if(tre[lrot].pri>=tre[rrot].pri){
        tre[lrot].rs=merge(tre[lrot].rs,rrot);
        pushup(lrot);return lrot;
    }
    else{
        tre[rrot].ls=merge(tre[rrot].ls,lrot);
        pushup(rrot);return rrot;
    }
}
int main(){
    ios::sync_with_stdio(0);
    cin.tie(0),cout.tie(0);
    cin>>n>>q;
    build(1,1,n);
    return 0;
}