#include<iostream>
#include<cstring>
#include<algorithm>
#include<vector>
#define int long long
using namespace std;
int read(){
    int res=0,fg=1;char c=getchar();
    while(c<'0'||c>'9'){if(c=='-')fg=-1;c=getchar();}
    while(c>='0'&&c<='9')res=(res<<3)+(res<<1)+(c-'0'),c=getchar();
    return res*fg;
}
void write(int x){
    if(x<0)putchar('-'),x=-x;
    if(x>9)write(x/10);
    putchar(x%10+'0');
}
const int maxn=360+5;
const int mod=1e9+7;
int n,m;
vector<int>G[maxn];
int dp[maxn][maxn][maxn][2],dp2[maxn][maxn][maxn],siz[maxn];
void dfs(int u,int f){
    siz[u]=1;
    for(int v:G[u]){
        if(v==f)continue;
        dfs(v,u);
        for(int i=0;i<=siz[v];i++){
            for(int j=0;j<=siz[v];j++){
                for(int k=0;k<=siz[u];k++){
                    
                }
            }
        }
    }
}
void solve(){
    n=read(),m=read();
    for(int i=2;i<=n;i++){
        int x=read();
        G[x].push_back(i);
    }
}
signed main(){
    int c=read(),T=read();
    while(T--)solve();
    return 0;
}