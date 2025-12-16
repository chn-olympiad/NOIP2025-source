#include <bits/stdc++.h>
// #define int long long
#define rep(i,n) for(int i=0;i<n;i++)
#define ll long long
#define ull unsigned long long
using namespace std;

int n,q;
ll a[50005],s[50005];
int x[2000],y[2000];
ll v[50005];
struct segT{
    ll seg[3005<<2],laz[3005<<2];
    void init(){
        rep(i,3005<<2) seg[i]=laz[i]=-1e18;
    }
    void pushdown(int p){
        seg[p*2]=max(seg[p*2],laz[p]);
        laz[p*2]=max(laz[p*2],laz[p]);
        seg[p*2+1]=max(seg[p*2+1],laz[p]);
        laz[p*2+1]=max(laz[p*2+1],laz[p]);
    }
    void upd(int l,int r,ll c,int s,int t,int p){
        if(l<=s&&t<=r){
            seg[p]=max(seg[p],c);
            laz[p]=max(laz[p],c);
            return;
        }
        int m=(s+t)/2;
        pushdown(p);
        if(l<=m) upd(l,r,c,s,m,p*2);
        if(r>m) upd(l,r,c,m+1,t,p*2+1);
        seg[p]=max(seg[p*2],seg[p*2+1]);
    }
    ll query(int l,int r,int s,int t,int p){
        if(l<=s&&t<=r){
            return seg[p];
        }
        int m=(s+t)/2;
        pushdown(p);
        ll mx=-1e18;
        if(l<=m) mx=query(l,r,s,m,p*2);
        if(r>m) mx=max(mx,query(l,r,m+1,t,p*2+1));
        return mx;
    }
}T[3005];
struct segT3{
    ll seg[3005<<2],laz[3005<<2];
    void init(){
        rep(i,3005<<2) seg[i]=laz[i]=-1e18;
    }
    void pushdown(int p){
        seg[p*2]=max(seg[p*2],laz[p]);
        laz[p*2]=max(laz[p*2],laz[p]);
        seg[p*2+1]=max(seg[p*2+1],laz[p]);
        laz[p*2+1]=max(laz[p*2+1],laz[p]);
    }
    void upd(int l,int r,ll c,int s,int t,int p){
        if(l<=s&&t<=r){
            seg[p]=max(seg[p],c);
            laz[p]=max(laz[p],c);
            return;
        }
        int m=(s+t)/2;
        pushdown(p);
        if(l<=m) upd(l,r,c,s,m,p*2);
        if(r>m) upd(l,r,c,m+1,t,p*2+1);
        seg[p]=max(seg[p*2],seg[p*2+1]);
    }
    ll query(int l,int r,int s,int t,int p){
        if(l<=s&&t<=r){
            return seg[p];
        }
        int m=(s+t)/2;
        pushdown(p);
        ll mx=-1e18;
        if(l<=m) mx=query(l,r,s,m,p*2);
        if(r>m) mx=max(mx,query(l,r,m+1,t,p*2+1));
        return mx;
    }
}T3[3005];


struct segT2{
    ll seg[50005<<2];
    void build(int l,int r,int p){
        if(l==r){
            seg[p]=v[l];
            return;
        }
        int m=(l+r)/2;
        if(l<=m) build(l,m,p*2);
        if(r>m) build(m+1,r,p*2+1);
        seg[p]=max(seg[p*2],seg[p*2+1]);
    }
    // void upd(int l,int r,int c,int s,int t,int p){
    //     if(l<=s&&t<=r){
    //         seg[p]=max(seg[p],c);
    //         laz[p]=max(laz[p],c);
    //         return;
    //     }
    //     int m=(s+t)/2;
    // }
    ll query(int l,int r,int s,int t,int p){
        if(l<=s&&t<=r){
            return seg[p];
        }
        int m=(s+t)/2;
        ll mx=-1e18;
        if(l<=m) mx=max(mx,query(l,r,s,m,p*2));
        if(r>m) mx=max(mx,query(l,r,m+1,t,p*2+1));
        return mx;
    }
} T2;

void solve6(){
    for(int i=1;i<=q;i++){
        for(int j=1;j<=n;j++){
            if(j+x[i]-1<=n) v[j]=s[j+x[i]-1]-s[j-1];
            else v[j]=-1e18;
        }
        T2.build(1,n,1);
        ull ans=0;
        for(int j=1;j<=n;j++){
            ll mx=T2.query(max(1,j-x[i]+1),j,1,n,1);
            ans^=(1ull*j*mx);
        }
        cout<<ans<<'\n';
    }
}

signed main(){
    ios::sync_with_stdio(0);
    cin.tie(0);cout.tie(0);
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);

    cin>>n;
    for(int i=1;i<=n;i++){
        cin>>a[i];
        s[i]=s[i-1]+a[i];
    }
    cin>>q;
    bool t6=1,t8=1;
    for(int i=1;i<=q;i++){
        cin>>x[i]>>y[i];
        if(x[i]!=y[i]) t6=0;
        if(y[i]>32) t8=0;
    }
    if(n<=3000){
        for(int i=1;i<=3000;i++) T[i].init();
        for(int i=1;i<=n;i++){
            for(int j=i;j<=n;j++){
                T[j-i+1].upd(i,j,s[j]-s[i-1],1,n,1);
            }
        }
        for(int i=1;i<=n;i++){
            T3[i].init();
            for(int j=1;j<=n;j++){
                T3[i].upd(j,j,T[j].query(i,i,1,n,1),1,n,1);
            }
        }
        for(int i=1;i<=q;i++){
            ull ans=0;
            for(int j=1;j<=n;j++){
                ll mx=T3[j].query(x[i],y[i],1,n,1);
                ans^=(1ull*j*mx);
            }
            cout<<ans<<'\n';
        }
        return 0;
    }
    if(t6){
        solve6();
        return 0;
    }
    // if(t8){
    //     solve8();
    //     return;
    // }
    return 0;
}