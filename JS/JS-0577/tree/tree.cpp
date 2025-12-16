//AD ASTRA PER ASPERA
#include<bits/stdc++.h>
using namespace std;
#define N 8200
#define u64 unsigned long long
//I wanna 300+/kel/kel/kel
#define all(x) x.begin(),x.end()
int T,n,m,fa[N],sz[N];
vector<int> sn[N],subs[N],sups[N];
int dp[20][1<<20],mex[N],a[N],st[N],ans;
void dfs(int u){
    if(u==n+1){
        for(int i=1;i<=n;i++)st[i]=(1<<a[i]);
        for(int i=n;i;i--)for(int it:sn[i])st[i]|=st[it];
        int cur=0;
        for(int i=1;i<=n;i++)cur+=mex[st[i]];
        ans=max(ans,cur);
        return;
    }
    for(int i=1;i<=n;i++)
        a[u]=i-1,dfs(u+1),a[u]=0;
}
void solve(){
    cin>>n>>m,ans=0;
    for(int i=1;i<=n;i++)fa[i]=0,sn[i].clear();
    for(int i=2;i<=n;i++)cin>>fa[i],sn[fa[i]].push_back(i);
    dfs(1),cout<<ans<<"\n";
}
main(){
    freopen("tree.in","r",stdin),freopen("tree.out","w",stdout);
    cin>>T;
    for(int i=0;i<(1<<13);i++){
        for(int j=0;j<15;j++)
            if(!(i&(1<<j))){
                mex[i]=j;
                break;
            }
    }
    while(T--)solve();
}
//g++ candy.cpp -o candy -std=c++14 -O2
//-fsanitize=undefined
//./candy
//prekrasnoye daleko
