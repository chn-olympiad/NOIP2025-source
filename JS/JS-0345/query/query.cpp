#include<bits/stdc++.h>
using namespace std;
int n,q;
typedef long long ll;
const int N=5e4+10;
struct node{
    ll val,lazy;
    int l,r;
}tree[4*N];
inline ll read(){
    ll f=1,x=0;char ch=getchar();
    while(ch<'0'||ch>'9'){
        if(ch=='-') f=-1;
        ch=getchar();
    }
    while(ch>='0'&&ch<='9'){
        x=x*10+ch-'0';
        ch=getchar();
    }
    return f*x;
}
void build(int a,int l,int r){
    tree[a].l=l;tree[a].r=r;
    if(l==r){
        tree[a].val=read();
        return ;
    }
    int mid=l+r>>1;
    build(a*2,l,mid);
    build(a*2+1,mid+1,r);
    tree[a].val=tree[a*2].val+tree[a*2+1].val;
}
ll query(int a,int l,int r){
    if(tree[a].l>r||tree[a].r<l)
        return 0;
    if(tree[a].l>=l&&tree[a].r<=r)
        return tree[a].val;
    return query(a*2,l,r)+query(a*2+1,l,r);
}
int main(){
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    n=read();
    build(1,1,n);
    q=read();
    while(q--){
        int l=read(),r=read();
        printf("%lld",query(1,l,r));
    }
}
