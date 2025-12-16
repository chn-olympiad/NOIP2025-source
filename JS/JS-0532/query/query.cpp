#include<bits/stdc++.h>
using namespace std;
const long long N=5e5+5;
int n;
int a[N];
struct Node{
    int l,r;
    long long sum,lazy;
}tr[N*4];
void push_up(int u){
    tr[u].sum=tr[u<<1].sum+tr[u<<1|1].sum;
}
void push_down(int u){
    auto &root=tr[u];
    auto &left=tr[u<<1];
    auto &right=tr[u<<1|1];
    if(root.lazy){
        left.sum+=(long long)root.lazy*(left.r-left.l+1);
        left.lazy+=root.lazy;
        right.sum+=(long long)root.lazy*(right.r-right.l+1);
        right.lazy+=root.lazy;
        root.lazy=0;
    }
}
void build(int u,int l,int r){
    tr[u].l=l;
    tr[u].r=r;
    if(l==r){
        tr[u].sum=a[l];
    }
    else{
        int mid=l+r>>1;
        build(u<<1,l,mid);
        build(u<<1|1,mid+1,r);
        push_up(u);
    }
}
long long query(int u,int l,int r){
    if(tr[u].l>=l&&tr[u].r<=r){
        return tr[u].sum;
    }
    push_down(u);
    int mid=tr[u].l+tr[u].r>>1;
    long long res=0;
    if(l<=mid){
        res+=query(u<<1,l,r);
    }
    if(r>mid){
        res+=query(u<<1|1,l,r);
    }
    return res;
}
void modify(int u,int l,int r,int d){
    if(tr[u].l>=l&&tr[u].r<=r){
        tr[u].sum+=(long long)(tr[u].r-tr[u].l+1)*d;
        tr[u].lazy+=d;
    }
    else{
        push_down(u);
        int mid=tr[u].l+tr[u].r>>1;
        if(l<=mid){
            modify(u<<1,l,r,d);
        }
        if(r>mid){
            modify(u<<1|1,l,r,d);
        }
        push_up(u);
    }
}
int q;
int ans=0;
int main(){
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    int n;
    cin>>n;
    for(int i=1;i<=n;i++){
        cin>>a[i];
    }
    build(1,1,n);
    cin>>q;
    while(q--){
        int l,r;
        cin>>l>>r;
        for(int k=1;k<=l;k++){
            for(int i=1;i+l-1<=n;i++){

            }
        }
    }
    return 0;
}
