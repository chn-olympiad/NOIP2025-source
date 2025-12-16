#include<bits/stdc++.h>
#define int long long
using namespace std;
int n,q;
int a[50005];
int d[50005];
int l,r;
struct segmenttree{
    int l,r,minn;
}tree[4*1000005];
inline void push_up(int p){
    tree[p].minn=min(tree[p<<1].minn,tree[p<<1|1].minn);
}
void build(int p,int l,int r){
    tree[p].l=l;
    tree[p].r=r;
    if(l==r){
        tree[p].minn=d[l];
        return;
    }
    int mid=(tree[p].l+tree[p].r)>>1;
    build(p<<1,l,mid);
    build(p<<1|1,mid+1,r);
    push_up(p);
}
int query(int p,int l,int r){
    if(l<=tree[p].l&&tree[p].r<=r){
        return tree[p].minn;
    }
    int mid=(tree[p].l+tree[p].r)>>1;
    int tmp=2e18;
    if(l<=mid)tmp=min(tmp,query(p<<1,l,r));
    if(r>mid)tmp=min(tmp,query(p<<1|1,l,r));
    return tmp;
}
signed main(){
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(nullptr);
    cout.tie(nullptr);
    cin>>n;
    for(int i=1;i<=n;i++){
        cin>>a[i];
        d[i]=d[i-1]+a[i];
    }
    build(1,1,n);
    cin>>q;
    for(int i=1;i<=q;i++){
        cin>>l>>r;
        unsigned long long ans=0;
        for(int j=1;j<=n;j++){
            int tmp=-2e18;
            for(int k=j;k<=min(n,j+r-1);k++){
                if(k-max(1ll,k-r+1)+1<l)continue;
                int num=query(1,max(1ll,k-r),j-1);
                if(k-r<=0)num=min(num,0ll);
                tmp=max(tmp,d[k]-num);
            }
            unsigned long long ull=j*tmp;
            ans^=ull;
        }
        cout<<ans<<endl;
    }
    return 0;
}
