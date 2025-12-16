#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=5e4+7,M=3007;
int n,q;
ll a[N];
ll f[M][M],f2[N][33];
ll res[N];
const ll inf=1e18;
struct tr{
    ll tag[M<<2];
    #define ls (u<<1)
    #define rs (u<<1|1)
    #define mid (l+r>>1)
    void build(int u,int l,int r){
        tag[u]=-inf;
        if(l==r)return ;
        build(ls,l,mid),build(rs,mid+1,r);
    }
    void mdf(int u,int l,int r,int L,int R,ll x){
        if(R<l||r<L)return ;
        if(L<=l&&r<=R){
            tag[u]=max(tag[u],x);
            return ;
        }
        mdf(ls,l,mid,L,R,x),mdf(rs,mid+1,r,L,R,x);
    }
    ll qry(int u,int l,int r,int p,ll tg){
        tg=max(tg,tag[u]);
        if(l==r)return tg;
        if(p<=mid)return qry(ls,l,mid,p,tg);
        return qry(rs,mid+1,r,p,tg);
    }
}T[M];
struct tr2{
    ll tag[N<<2];
    #define ls (u<<1)
    #define rs (u<<1|1)
    #define mid (l+r>>1)
    void build(int u,int l,int r){
        tag[u]=-inf;
        if(l==r)return ;
        build(ls,l,mid),build(rs,mid+1,r);
    }
    void mdf(int u,int l,int r,int L,int R,ll x){
        if(R<l||r<L)return ;
        if(L<=l&&r<=R){
            tag[u]=max(tag[u],x);
            return ;
        }
        mdf(ls,l,mid,L,R,x),mdf(rs,mid+1,r,L,R,x);
    }
    ll qry(int u,int l,int r,int p,ll tg){
        tg=max(tg,tag[u]);
        if(l==r)return tg;
        if(p<=mid)return qry(ls,l,mid,p,tg);
        return qry(rs,mid+1,r,p,tg);
    }
}T1[33];
int main(){
    ios::sync_with_stdio(false);
    cin.tie(0),cout.tie(0);
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    cin>>n;
    for(int i=1;i<=n;i++)cin>>a[i];
    cin>>q;
    if(n<=3000){
        for(int l=1;l<=n;l++){
            for(int r=l;r<=n;r++){
                f[l][r]=f[l][r-1]+a[r];
            }
        }
        for(int len=1;len<=n;len++){
            T[len].build(1,1,n);
            for(int l=1;l<=n;l++){
                int r=len+l-1;
                if(r>n)break;
                T[len].mdf(1,1,n,l,r,f[l][r]);
            }
        }
        while(q--){
            int L,R;
            cin>>L>>R;
            unsigned long long ans=0;
            for(int i=1;i<=n;i++){
                ll res=-inf;
                for(int j=L;j<=R;j++){
                    res=max(res,T[j].qry(1,1,n,i,-inf));
                }
                unsigned long long s=res;
                ans^=((unsigned long long)i*s);
            }
            cout<<ans<<'\n';
        }
    }else{
        for(int l=1;l<=n;l++){
            for(int r=l;r<=n&&r-l+1<=32;r++){
                f2[l][r-l+1]=f2[l][r-l]+a[r];
            }
        }
        for(int len=1;len<=32;len++){
            T1[len].build(1,1,n);
            for(int l=1;l<=n;l++){
                int r=len+l-1;
                if(r>n)break;
                T1[len].mdf(1,1,n,l,r,f2[l][len]);
            }
        }
        while(q--){
            int L,R;
            cin>>L>>R;
            unsigned long long ans=0;
            for(int i=1;i<=n;i++){
                ll res=-inf;
                for(int j=L;j<=R;j++){
                    res=max(res,T1[j].qry(1,1,n,i,-inf));
                }
                unsigned long long s=res;
                ans^=((unsigned long long)i*s);
            }
            cout<<ans<<'\n';
        }
    }
    return 0;
}