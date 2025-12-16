#include<bits/stdc++.h>
using namespace std;
#define F(i,l,r) for(int i=(l);i<=(r);i++)
#define pb push_back
#define pii pair<int,int>
#define fi first
#define se second
#define int long long
const int num=110000;
int n,m,ans;
vector<int>v[num];
int c[num];
int sum;
int getmex(int x){
    int cnt=0;
    while(x){
        if(x&1)cnt++,x>>=1;
        else return cnt;
    }
    return cnt;
}
int dds(int x){
    int ans=0;
    ans|=(1<<c[x]);
    for(int g:v[x])ans|=dds(g);
    sum+=getmex(ans);
    return ans;
}
int cal(){
    sum=0;
    dds(1);
    return sum;
}
void dfs(int dep){
    if(dep==n){
        ans=max(ans,cal());
        return;
    }
    dep++;
    F(i,0,n-1)c[dep]=i,dfs(dep);
}
void solve(){
    cin>>n>>m;
    ans=0;
    F(i,1,n)v[i].clear();
    F(i,2,n){
        int x;
        cin>>x;
        v[x].pb(i);
    }
    dfs(0);
    cout<<ans<<endl;
}
signed main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);cout.tie(0);
    int T;
    cin>>T;
    while(T--)solve();
}