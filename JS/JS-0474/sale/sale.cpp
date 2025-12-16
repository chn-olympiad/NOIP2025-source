#include<bits/stdc++.h>
#define int long long
#define mod 998244353
using namespace std;
const int N=5005;
int n,m;
int a[N];
bool vis[N];
struct Node{
    double val;
    int w,id;
};
inline bool cmp(Node x,Node y){
    if(x.val!=y.val) return x.val>y.val;
    if(x.val*x.w!=y.val*y.w) return x.val*x.w>y.val*y.w;
    return x.id<y.id;
}
int cnt,maxn;
int f[N];
void solve(){
    int res=0,tmp=m;
    Node p[N];
    maxn=0;
    for(int i=1;i<=n;i++){
        if(vis[i]) p[i].val=a[i]*1.0/2,p[i].w=2,p[i].id=i;
        else p[i].val=a[i],p[i].w=1,p[i].id=i;
    }
    sort(p+1,p+n+1,cmp);
    for(int i=1;i<=n;i++){
        if(tmp>=p[i].w){
            res+=p[i].val*p[i].w;
            tmp-=p[i].w;
        }
    }
    int w[N];
    memset(f,0,sizeof(f));
    for(int i=1;i<=n;i++) w[i]=(vis[i] ? 2 : 1);
    for(int i=1;i<=n;i++){
        for(int j=m;j>=w[i];j--){
            f[j]=max(f[j],f[j-w[i]]+a[i]);
        }
    }
    if(f[m]==res) cnt++;
    cnt=cnt%mod;
}
int get(){
    int res=1;
    for(int i=1;i<=n;i++){
        res=(res)*2%mod;
    }
    return res;
}
signed main(){
    ios::sync_with_stdio(0);
    cin.tie(0);
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    int c,T;
    cin>>c>>T;
    while(T--){
        cin>>n>>m;
        cnt=0;
        for(int i=1;i<=n;i++) cin>>a[i];
        if(c==16){
            memset(vis,true,sizeof(vis));
            solve();
            if(cnt) cout<<get()<<'\n';
            else cout<<get()-1<<'\n';
            continue;
        }
        if(c==17){
            int res=get();
            for(int i=0;i<=n;i++){
                memset(vis,true,sizeof(vis));
                vis[i]=false;
                solve();
                if(!cnt) res--;
            }
            cout<<res<<'\n';
            continue;
        }
        if(c==18){
            cout<<get()<<'\n';
            continue;
        }
        for(int i=0;i<(1<<n);i++){
            int tmp=i;
            memset(vis,0,sizeof(vis));
            for(int j=1;tmp;j++){
                if(tmp&1) vis[j]=1;
                tmp>>=1;
            }
            solve();
        }
        cout<<cnt<<'\n';
    }
}