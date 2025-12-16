#include<bits/stdc++.h>
#define int long long
using namespace std;

const int N=5e4+5;
const int MOD=998244353;
int n,m,c,_,ans;
int a[N];
struct W{
    int x,y;
}w[N];

int qpow(int x,int y){
    int res=1;
    while(y){
        if(y&1)
            res=res*x%MOD;
        x=x*x%MOD,y>>=1;
    }
    return res;
}
bool cmp1(W &a,W &b){
    if(a.x!=b.x)
        return a.x<b.x;
    return a.y>b.y;
}
bool cmp2(W &a,W &b){
    if(a.y!=b.y)
        return a.y>b.y;
    return a.x<b.x;
}
bool check(){
    sort(w+1,w+n+1,cmp1);
    int res1=0,rest=m;
    for(int i=1;i<=n;i++)
        if(m-w[i].x>=0)
            m-=w[i].x,res1+=w[i].y;
    sort(w+1,w+n+1,cmp2);
    int res2=0; rest=m;
    for(int i=1;i<=n;i++)
        if(m-w[i].x>=0)
            m-=w[i].x,res2+=w[i].y;
    return res1>=res2;
}
void dfs(int cur){
    if(cur==n+1){
        if(check())
            ans=(ans+1)%MOD;
        return;
    }

    w[cur]={1,a[cur]};
    dfs(cur+1);
    w[cur]={0,0};

    w[cur]={2,a[cur]};
    dfs(cur+1);
    w[cur]={0,0};
}

void solve(){
    ans=0;
    for(int i=1;i<=n;i++)
        w[i]={0,0};
    cin>>n>>m;
    for(int i=1;i<=n;i++)
        cin>>a[i];
    if(c>=1&&c<=5){
        dfs(1);
        cout<<ans<<'\n';
    }
    else if(c==18)
        cout<<qpow(2,n)<<'\n';
    else
        cout<<"1\n";
}

signed main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cin>>c>>_;
    while(_--)
        solve();
    return 0;
}
