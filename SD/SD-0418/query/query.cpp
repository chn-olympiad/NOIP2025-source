#include<iostream>
using namespace std;
typedef unsigned long long ull;
const int inf=0x3f3f3f3f;
const int N=5e4+5;
int n,q,a[N],s[N];
int f[N<<2];
void build(int p,int l,int r){
    f[p]=-inf;
    if(l==r)return;
    int mid=(l+r)>>1;
    build(p<<1,l,mid);
    build(p<<1|1,mid+1,r);
}
void update(int p,int l,int r,int x,int y,int k){
    if(x<=l&&r<=y){
        f[p]=max(f[p],k);
        return;
    }
    int mid=(l+r)>>1;
    if(x<=mid)update(p<<1,l,mid,x,y,k);
    if(mid<y)update(p<<1|1,mid+1,r,x,y,k);
}
ull query(int p,int l,int r,int k){
    if(l==r)return ull(k)*l;
    int mid=(l+r)>>1;
    ull res=0;
    res^=query(p<<1,l,mid,max(k,f[p<<1]));
    res^=query(p<<1|1,mid+1,r,max(k,f[p<<1|1]));
    return res;
}
int main(){
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cin>>n;
    for(int i=1;i<=n;i++)cin>>a[i];
    for(int i=1;i<=n;i++)s[i]=s[i-1]+a[i];
    cin>>q;
    for(int i=1;i<=q;i++){
        int l,r;
        cin>>l>>r;
        build(1,1,n);
        for(int j=l;j<=r;j++)
            for(int k=1;k+j-1<=n;k++)
                update(1,1,n,k,k+j-1,s[k+j-1]-s[k-1]);
        cout<<query(1,1,n,f[1])<<"\n";
    }
    return 0;
}