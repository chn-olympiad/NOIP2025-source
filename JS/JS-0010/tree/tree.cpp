#include<bits/stdc++.h>
using namespace std;
// #define int long long
// #define double long double
#define endl '\n'
#define ms0(a) memset(a,0,sizeof a)
#define msp(a) memset(a,0x3f,sizeof a)
#define msn(a) memset(a,-1,sizeof a)
#define msd(a) memset(a,0xcf,sizeof a)
#define mc(a,b) memcpy(a,b,sizeof a)
#define arr(x) array<int,x>
bool st_m;
const int N=19,M=1<<18;
const int inf=2147483647;
const int bs=233;
const int mod=998244353;
const double eps=1e-6;
inline void cmin(int&a,int b){a=(b<a?b:a);}
inline void cmax(int&a,int b){a=(a<b?b:a);}
inline int qp(int a,int b,int p=mod){int res=1;while(b){if(b&1)res=1ll*res*a%p;a=1ll*a*a%p;b>>=1;}return res;}
int Case=1;

int n,m;
int fa[N];
vector<int> e[N];
int sz[N],dep[N];
int dp[N][M],tmp[M];
int lowbit(int x){if((x&-x)==0) return n;return __lg(x&-x);}
void dfs(int x){
    msd(dp[x]);
    for(int i:e[x]) dfs(i);
    if(!e[x].size()){
        for(int i=0;i<n;i++) dp[x][(1<<n)-1-(1<<i)]=(i==0);
        return;
    }
    dp[x][(1<<n)-1]=0;
    for(int i:e[x]){
        msd(tmp);
        for(int j=0;j<(1<<n);j++){
            for(int k=0;k<(1<<n);k++){
                cmax(tmp[j&k],dp[x][j]+dp[i][k]);
            }
        }
        mc(dp[x],tmp);
    }
    for(int i=0;i<n;i++) for(int j=0;j<(1<<n);j++)
    cmax(tmp[j&((1<<n)-1-(1<<i))],dp[x][j]+lowbit(j&((1<<n)-1-(1<<i))));
    mc(dp[x],tmp);
}

void Main(){
    
    cin>>n>>m;
    for(int i=1;i<=n;i++) e[i].clear();
    for(int i=2;i<=n;i++) cin>>fa[i],e[fa[i]].push_back(i);
    dfs(1);
    int tmp=0;
    for(int i=0;i<(1<<n);i++) cmax(tmp,dp[1][i]);
    cout<<tmp<<endl;

    return;
}
string Rdfile="tree";
bool en_m;
signed main(){
    freopen((Rdfile+".in").c_str(),"r",stdin),freopen((Rdfile+".out").c_str(),"w",stdout);
    ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
    cin>>Case;
    while(Case--) Main();
    // cerr<<(&en_m-&st_m)/1024.0/1024;
    return 0;  
}
/*
g++ tree.cpp -o tree -std=c++14 -Wall -Wextra -Wshadow -Wconversion -fsanitize=address,undefined -fno-sanitize-recover=all
*/