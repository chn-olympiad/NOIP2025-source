#include<bits/stdc++.h>
using namespace std;
#define ll long long
const int MAXN = 50005;
int q;
int n;
int a[MAXN];
int t[MAXN*4];
void pushup(int p){
    t[p]=t[p<<1]+t[p<<1|1];
}
int ans[MAXN];
void build(int p,int l,int r){
    if(l==r){
        t[p]=a[l];
        return;
    }
    int mid=(l+r)>>1;
    build(p<<1,l,mid);
    build(p<<1|1,mid+1,r);
    pushup(p);
}
int query(int p,int l,int r,int ql,int qr){
    if(ql<=l && r<=qr){
        return t[p];
    }
    int mid=(l+r)>>1;
    int res=0;
    if(ql<=mid){
        res+=query(p<<1,l,mid,ql,qr);
    }
    if(qr>mid){
        res+=query(p<<1|1,mid+1,r,ql,qr);
    }
    return res;
}

int main(){
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);

    cin>>n;
    for(int i=1;i<=n;i++){
        cin>>a[i];
    }
    build(1,1,n);
    cin>>q;
    while(q--){
        memset(ans,0,sizeof(ans));
        int lj,rj;
        cin>>lj>>rj;
        int lim=lj-rj;
        for(int i=1;i<=n;i++){
            ans[i]=query(1,1,n,i,i);
        }
        ll tot=0;
        for(int i=1;i<=n;i++){
            tot=tot^(i*ans[i]);
        }
        cout<<tot<<endl;
    }
    return 0;
}
