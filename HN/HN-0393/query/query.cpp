#include<bits/stdc++.h>
using namespace std;
void file_init(){
    #ifdef LOCAL
        freopen("in","r",stdin);
        freopen("out","w",stdout);
    #else
        freopen("query.in","r",stdin);
        freopen("query.out","w",stdout);
    #endif
    return;
}
void fast_read(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);
    return;
}
int n;
const int N=5e4+10;
int a[N];
void read(){
    cin>>n;
    for(int i=1;i<=n;i++){
        cin>>a[i];
    }
    return;
}
#define ll long long
ll sum[N];
void init(){
    for(int i=1;i<=n;i++){
        sum[i]=sum[i-1]+a[i];
    }
    return;
}
namespace ST{
    const int M=16;
    ll mx[N][M],mn[N][M];
    int mxnum[N][M],mnnum[N][M];
    void init(){
        for(int i=0;i<=n;i++){
            mx[i][0]=mn[i][0]=sum[i];
            mxnum[i][0]=mnnum[i][0]=i;
        }
        for(int i=1;i<=__lg(n);i++){
            for(int j=0;j+(1<<i)-1<=n;j++){
                if(mx[j][i-1]>mx[j+(1<<i-1)][i-1]){
                    mx[j][i]=mx[j][i-1];
                    mxnum[j][i]=mxnum[j][i-1];
                }else{
                    mx[j][i]=mx[j+(1<<i-1)][i-1];
                    mxnum[j][i]=mxnum[j+(1<<i-1)][i-1];
                }
                if(mn[j][i-1]<=mn[j+(1<<i-1)][i-1]){
                    mn[j][i]=mn[j][i-1];
                    mnnum[j][i]=mnnum[j][i-1];
                }else{
                    mn[j][i]=mn[j+(1<<i-1)][i-1];
                    mnnum[j][i]=mnnum[j+(1<<i-1)][i-1];
                }
            }
        }
        return;
    }
    pair<ll,int>query_mx(int l,int r){
        int k=__lg(r-l+1);
        if(mx[l][k]>mx[r-(1<<k)+1][k]){
            return{mx[l][k],mxnum[l][k]};
        }
        return{mx[r-(1<<k)+1][k],mxnum[r-(1<<k)+1][k]};
    }
    pair<ll,int>query_mn(int l,int r){
        int k=__lg(r-l+1);
        if(mn[l][k]<=mn[r-(1<<k)+1][k]){
            return{mn[l][k],mnnum[l][k]};
        }
        return{mn[r-(1<<k)+1][k],mnnum[r-(1<<k)+1][k]};
    }
}
namespace seg{
    ll mx[N<<2],mn[N<<2];
    void pushup(int rt){
        mx[rt]=max(mx[rt<<1],mx[rt<<1|1]);
        mn[rt]=min(mn[rt<<1],mn[rt<<1|1]);
        return;
    }
    ll tag1[N<<2],tag2[N<<2];
    void clear(int rt,int l,int r){
        tag1[rt]=mx[rt]=LLONG_MIN;
        tag2[rt]=mn[rt]=LLONG_MAX;
        if(l==r){
            return;
        }
        int mid=(l+r)>>1;
        clear(rt<<1,l,mid);
        clear(rt<<1|1,mid+1,r);
        pushup(rt);
        return;
    }
    void addtag1(int rt,ll val){
        mx[rt]=max(mx[rt],val);
        tag1[rt]=max(tag1[rt],val);
        return;
    }
    void pushdown1(int rt){
        if(tag1[rt]==LLONG_MIN){
            return;
        }
        addtag1(rt<<1,tag1[rt]);
        addtag1(rt<<1|1,tag1[rt]);
        tag1[rt]=LLONG_MIN;
        return;
    }
    void update1(int rt,int l,int r,int ql,int qr,ll val){
        if(qr<l||r<ql){
            return;
        }
        if(ql<=l&&r<=qr){
            addtag1(rt,val);
            return;
        }
        pushdown1(rt);
        int mid=(l+r)>>1;
        update1(rt<<1,l,mid,ql,qr,val);
        update1(rt<<1|1,mid+1,r,ql,qr,val);
        pushup(rt);
        return;
    }
    void addtag2(int rt,ll val){
        mn[rt]=min(mn[rt],val);
        tag2[rt]=min(tag2[rt],val);
        return;
    }
    void pushdown2(int rt){
        if(tag2[rt]==LLONG_MAX){
            return;
        }
        addtag2(rt<<1,tag2[rt]);
        addtag2(rt<<1|1,tag2[rt]);
        tag2[rt]=LLONG_MAX;
        return;
    }
    void update2(int rt,int l,int r,int ql,int qr,ll val){
        if(qr<l||r<ql){
            return;
        }
        if(ql<=l&&r<=qr){
            addtag2(rt,val);
            return;
        }
        pushdown2(rt);
        int mid=(l+r)>>1;
        update2(rt<<1,l,mid,ql,qr,val);
        update2(rt<<1|1,mid+1,r,ql,qr,val);
        pushup(rt);
        return;
    }
    #define ull unsigned ll
    ull solve(int rt,int l,int r){
        if(l==r){
            ll val=mx[rt];
            if(mn[rt]!=LLONG_MAX){
                val=max(val,sum[l]-mn[rt]);
            }
            return(ull)val*l;
        }
        pushdown1(rt);
        pushdown2(rt);
        int mid=(l+r)>>1;
        return solve(rt<<1,l,mid)^solve(rt<<1|1,mid+1,r);
    }
}
const int X=3010;
ll ans[X][X];
namespace seg{
    void print(int rt,int l,int r,int id){
        if(l==r){
            ans[l][id]=mx[rt];
            return;
        }
        pushdown1(rt);
        pushdown2(rt);
        int mid=(l+r)>>1;
        print(rt<<1,l,mid,id);
        print(rt<<1|1,mid+1,r,id);
        return;
    }
}
namespace answer{
    const int M=16;
    ll mx[X][X][M];
    void init(){
        for(int i=1;i<=n;i++){
            for(int j=1;j<=n;j++){
                mx[i][j][0]=ans[i][j];
            }
        }
        for(int i=1;i<=__lg(n);i++){
            for(int j=1;j<=n;j++){
                for(int k=0;k+(1<<i)-1<=n;k++){
                    mx[j][k][i]=max(mx[j][k][i-1],mx[j][k+(1<<i-1)][i-1]);
                }
            }
        }
        return;
    }
    ll query(int i,int l,int r){
        int k=__lg(r-l+1);
        return max(mx[i][l][k],mx[i][r-(1<<k)+1][k]);
    }
}
void solve(){
    if(n<=3000){
        for(int l=1;l<=n;l++){
            seg::clear(1,1,n);
            for(int i=1;i+l-1<=n;i++){
                seg::update1(1,1,n,i,i+l-1,sum[i+l-1]-sum[i-1]);
            }
            seg::print(1,1,n,l);
        }
        answer::init();
    }
    int q;
    cin>>q;
    while(q--){
        seg::clear(1,1,n);
        int l,r;
        cin>>l>>r;
        if(n<=3000){
            ull ans=0;
            for(int i=1;i<=n;i++){
                ans^=1ull*answer::query(i,l,r)*i;
            }
            cout<<ans<<'\n';
        }else{
            for(int i=0;i+l<=n;i++){
                pair<ll,int>mx=ST::query_mx(i+l,min(i+r,n));
                seg::update1(1,1,n,i+1,mx.second,mx.first-sum[i]);
                if(mx.second+1<=min(i+r,n)){
                    seg::update2(1,1,n,mx.second+1,min(i+r,n),sum[i]);
                }
            }
            cout<<seg::solve(1,1,n)<<'\n';
        }
    }
    return;
}
int main(){
    file_init();
    fast_read();
    read();
    init();
    ST::init();
    solve();
    return 0;
}