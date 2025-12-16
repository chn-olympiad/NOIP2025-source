//12:33 16
#include<bits/stdc++.h>
using namespace std;
#define PII pair<int,int>
#define PLL pair<ll,ll>
#define fi first 
#define se second 
using ll=long long;
#define FILE_NAME "tree"
// #define Judge_Online
// #define TEST_FOR_MS
bool mst;
const int N=8005,M=805;
int T,n,m,dp[20][1<<18],g[1<<18],v[1<<18];
vector<int>e[N];
void DP1(int now){
    for(int i=0;i<n;i++)    dp[now][1<<i]=0;
    for(auto it:e[now]){
        DP1(it);
        for(int S=0;S<(1<<n);S++)   g[S]=-0x3f3f3f3f;
        for(int S=0;S<(1<<n);S++){
            if(dp[now][S]<0)    continue;
            for(int T=0;T<(1<<n);T++)   g[S|T]=max(g[S|T],dp[now][S]+dp[it][T]);
        }
        for(int S=0;S<(1<<n);S++)   dp[now][S]=g[S];
    }
    for(int S=0;S<(1<<n);S++)   dp[now][S]+=v[S];
    // for(int S=0;S<(1<<n);S++)   cerr<<dp[now][S]<<" ";cerr<<"\n";
}
void Main(){
    cin>>n>>m;
    for(int i=1;i<=n;i++)   e[i].clear();
    for(int i=2,f;i<=n;i++) cin>>f,e[f].push_back(i);
    if(n<=18){
        memset(dp,-0x3f,sizeof(dp));
        for(int i=0;i<(1<<n);i++){
            int tmp=i;v[i]=0;
            while(tmp&1)    tmp>>=1,v[i]++;
        }
        DP1(1);
        int ans=0;
        for(int i=0;i<(1<<n);i++)   ans=max(ans,dp[1][i]);
        cout<<ans<<"\n";
    }else if(m==2){

    }
}
bool med;
int main(){
    ios::sync_with_stdio(false);
    cin.tie(0);cout.tie(0);
#ifndef Judge_Online
#ifndef TEST_FOR_MS
    freopen(FILE_NAME".in","r",stdin);
    freopen(FILE_NAME".out","w",stdout);
#else
    string x;cin>>x;
    freopen((FILE_NAME"/"FILE_NAME+x+".in").c_str(),"r",stdin);
    freopen(FILE_NAME".out","w",stdout);
#endif
#endif
    cerr<<fixed<<setprecision(6)<<abs(&med-&mst)/1024.0/1024.0<<"MB\n";
    double st=clock();
    cin>>T;
    while(T--)  Main();
    cerr<<fixed<<setprecision(6)<<(clock()-st)/CLOCKS_PER_SEC<<"s\n";
}