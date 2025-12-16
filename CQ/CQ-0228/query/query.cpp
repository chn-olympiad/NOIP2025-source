#include<bits/stdc++.h>
using namespace std;
namespace mycode{
    typedef long long ll;
    typedef unsigned long long ull;
    int n,q;
    int a[50004];
    ll sum[50005];
    ll maxx[10005][10005];
    #define ls (u<<1)
    #define rs (u<<1|1)
    const ll INF=-1e12;
    ll f[40005];
    ll tag[40005];
    bool flg[40005];
    void maketag(int u,ll k){
        f[u]=max(f[u],k);
        tag[u]=max(tag[u],k);
        flg[u]=true;
    }
    void pushdown(int u){
        if(flg[u]){
            maketag(ls,tag[u]);
            maketag(rs,tag[u]);
            flg[u]=0;tag[u]=INF;
        }
    }
    void build(int u=1,int l=1,int r=n){
        f[u]=tag[u]=INF;flg[u]=0;
        if(l==r) return;
        int mid=(l+r)>>1;
        build(ls,l,mid);
        build(rs,mid+1,r);
    }
    void update(int ql,int qr,int k,int u=1,int l=1,int r=n){
        if(ql<=l && r<=qr){maketag(u,k);return;}
        if(ql>r || qr<l) return;
        int mid=(l+r)>>1;pushdown(u);
        update(ql,qr,k,ls,l,mid);
        update(ql,qr,k,rs,mid+1,r);
    }
    ll query(int w,int u=1,int l=1,int r=n){
        if(l==r) return f[u];
        int mid=(l+r)>>1;pushdown(u);
        if(w<=mid) return query(w,ls,l,mid);
        else return query(w,rs,mid+1,r);
    }   
    void solve(){
        cin>>n;
        for(int i=1;i<=n;i++){cin>>a[i];sum[i]=sum[i-1]+a[i];}
        cin>>q;
        for(int i=1;i<=n;i++){
            build();
            for(int j=i;j<=n;j++) update(j-i+1,j,sum[j]-sum[j-i]);
            for(int j=1;j<=n;j++) maxx[i][j]=query(j);
            // for(int j=1;j<=n;j++) printf("%lld ",maxx[i][j]);
            // printf("\n");
        }
        __int128 md=1;md=md<<64;
        for(int i=1,l,r;i<=q;i++){
            cin>>l>>r;
            ull ans=0;
            for(int j=1;j<=n;j++){
                ll mx=INF;
                for(int k=l;k<=r;k++) mx=max(mx,maxx[k][j]);
                ans=ans^((ull)(mx)*((ull)j));
            }
            printf("%llu\n",ans);
        }   
    }
}
int main(){
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    mycode::solve();
    return 0;
}