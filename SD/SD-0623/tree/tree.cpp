#include<bits/stdc++.h>
#define int long long
#define vi vector<int>
#define pii pair<int,int>
#define fi first
#define se second
#define beg begin
#define all(x) begin(x),end(x)
#define allt(x,y,z) begin(x)+y,begin(x)+z
#define ull unsigned long long
#define rep(x,y,z) for(int x=(y);x<=(z);x++)
#define per(x,y,z) for(int x=(y);x>=(z);x--)
using namespace std;
#define N 15
int _;
vi g[N];
int n,m,p[N],sz[N];
int f[N][N][1<<14];
int c[N];
void dfs(int u){
    rep(i,0,n){
        f[u][0][1<<i]=0;
    }
    // f[u][0][0]=0;
    sz[u]=1;
    for(int v:g[u]){
        c[u]++;
        dfs(v);
        rep(x,0,(1<<n)-1){
            if(__builtin_popcount(x)>sz[u]) continue;
            rep(y,0,(1<<n)-1){
                f[u][c[u]][x|y]=max(f[u][c[u]][x|y],f[u][c[u]-1][x]+f[v][c[v]][y]);
            }
        }
        sz[u]+=sz[v];
    }
    rep(S,0,(1<<n)-1){
        if(f[u][c[u]][S]<0) continue;
        rep(i,0,sz[u]+1){
            if((S>>i)&1){
            }else{
                f[u][c[u]][S]+=i;
                break;
            }
        }
        // cerr<<"f["<<u<<"]["<<bitset<5>(S)<<"]="<<f[u][S]<<"\n";
    }
}
signed main(){
    ios::sync_with_stdio(0);
    cin.tie(0);
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    //g++ x.cpp -o x -Wall -Wextra -Wshadow -O2 -std=c++14 -fsanitize=address,undefined
    for(cin>>_;_--;){
        cin>>n>>m; 
        rep(i,2,n){
            cin>>p[i];
            g[p[i]].emplace_back(i);
        }   
        for(auto&i:f)for(auto&j:i) for(auto&k:j) k=LLONG_MIN/8;
        int ans=0;
        dfs(1); 
        cout<<*max_element(all(f[1][c[1]]))<<"\n";
        rep(i,1,n) g[i].clear(),sz[i]=c[i]=0;
    }
    
}
/*


2
5 2
1 1 2 2
7 2
1 1 2 2 2 3

*/