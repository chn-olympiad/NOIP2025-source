#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define ull unsigned long long
#define mxm 80010
ll n,q,a[mxm];
namespace sol1{
    #define mxn 1010
    ll pre[mxn],Ans[mxn],st[mxn][13],as[mxn];
    ull ans;
    ll tre[mxn<<2],tag[mxn<<2];
    void build(ll rot,ll l,ll r){
        tre[rot]=tag[rot]=-1e15;
        if(l==r)return;
        int mid=(l+r)>>1;
        build(rot<<1,l,mid),build(rot<<1|1,mid+1,r);
    }
    void pushup(ll rot){tre[rot]=max(tre[rot<<1],tre[rot<<1|1]);}
    void pushdown(ll rot){
        if(tag[rot]==-1e15)return;
        tag[rot<<1]=max(tag[rot],tag[rot<<1]);
        tre[rot<<1]=max(tag[rot],tre[rot<<1]);
        tag[rot<<1|1]=max(tag[rot],tag[rot<<1|1]);
        tre[rot<<1|1]=max(tag[rot],tre[rot<<1|1]);
        tag[rot]=-1e15;
    }
    void add(ll rot,ll l,ll r,ll x,ll y,ll k){
        pushdown(rot);
        if(l>=x&&r<=y){tag[rot]=tre[rot]=max(tre[rot],k),pushup(rot);return;}
        if(r<x||l>y)return;
        int mid=(l+r)>>1;
        if(x<=mid)add(rot<<1,l,mid,x,y,k);
        else if(y>mid)add(rot<<1|1,mid+1,r,x,y,k);
        pushup(rot);
    }
    ll ask(ll rot,ll l,ll r,ll x,ll y){
        pushdown(rot);
        if(l>=x&&r<=y)return tre[rot];
        if(r<x||l>y)return -1e15;
        int mid=(l+r)>>1;
        return max(ask(rot<<1,l,mid,x,y),ask(rot<<1|1,mid+1,r,x,y));
    }
    void solve(){
        ll l,r;cin>>l>>r;
        for(int i=1;i<=n;i++)pre[i]=pre[i-1]+a[i],Ans[i]=-1e15;
        for(int i=l;i<=r;i++)
            for(int j=i;j<=n;j++)
                add(1,1,n,j-i+1,j,pre[j]-pre[j-i]);
        for(int i=1;i<=n;i++){
            // cout<<ask(1,1,n,i,i)<<' ';
            ans^=1ull*i*ask(1,1,n,i,i);
        }
        // cout<<'\n';
        cout<<ans<<'\n';
        // for(int i=1;i<=n;i++)
        //     for(int j=i;j<=n;j++)
        //         Ans[i]=max(Ans[i],pre[j]-pre[j-i]);
        // for(int i=1;i<=n;i++)st[i][0]=Ans[i];
        // for(int i=1;i<=14;i++){
        //     for(int j=1;j<=n;j++)
        //         st[i][j]=st[i-1][j];
        //         if(j+(1<<(i-1))<=n)st[i][j]=max(st[i-1][j],st[i-1][j+(1<<(i-1))]);
        // }
        // for(int i=1;i<=q;i++){
        //     int l,r,fw;cin>>l>>r;
        //     fw=log2(r-l+1);
        //     ans^=1ull*max(st[l][fw],st[r-(1<<fw)+1][fw])*i;
        // }
        // cout<<ans<<'\n';
    }
}
int main(){
    ios::sync_with_stdio(0);
    cin.tie(0),cout.tie(0);
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    cin>>n;
    for(int i=1;i<=n;i++)cin>>a[i];cin>>q;
    if(n<=1000&&q==1)sol1::solve();
    return 0;
}
/*
4
2 4 -5 1
1
1 2
3 4
1 4
*/