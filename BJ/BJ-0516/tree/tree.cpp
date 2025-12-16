#include<bits/stdc++.h>
using namespace std;
namespace compile{
    auto &IG=ignore;
    void begin(){
        #ifdef DOWN
            IG=freopen("tree3.in","r",stdin);
            IG=freopen("out","w",stdout);
        #else
            IG=freopen("tree.in","r",stdin);
            IG=freopen("tree.out","w",stdout);
        #endif
        ios::sync_with_stdio(0);
        cin.tie(nullptr);
        cout.tie(nullptr);
        return ;
    }
    void end(){
        #ifdef DOWN
            cerr<<"\n程序运行时间:"<<(double)clock()/CLOCKS_PER_SEC<<"秒\n";
        #endif
        return ;
    }
}
#define int long long
const int N=45,M=1e+5,mod=998244353,inf=INT_MAX;
int n,m;
vector<int> a[N];
int p[N];
int sz[N];
int f[N][N][N],g[N][N][N];
void dfs_init(int id){
    sz[id]=1;
    for(auto i:a[id]){
        dfs_init(i);
        sz[id]+=sz[i];
    }
    return ;
}
void dfs(int id){
    if(a[id].size()==0){
        g[id][0][1]=0;
        g[id][1][0]=1;
        return ;
    }
    g[id][0][1]=0;
    g[id][1][0]=1;
    for(auto i:a[id]){
        dfs(i);
        for(int j=n;j>=0;j--){
            for(int k=n;k>=0;k--){
                for(int l=0;l<=j;l++){
                    for(int r=0;r<=j;r++){
                        int p=j-max(l,r);
                        for(int _k=0;_k<=k+p;_k++){
                            f[id][j][k]=max(f[id][j][k],g[id][l][_k]+g[i][r][k+p-_k]+j-l);
                        }
                    }
                }
            }
        }
        for(int j=n;j>=0;j--){
            for(int k=n;k>=0;k--){
                g[id][j][k]=f[id][j][k];
                f[id][j][k]=-inf;
            }
        }
    }
    return ;
}
void init(){
    for(int i=0;i<N;i++){
        for(int j=0;j<N;j++){
            for(int k=0;k<N;k++){
                f[i][j][k]=-inf;
                g[i][j][k]=-inf;
            }
        }
    }
    for(int i=1;i<=n;i++){
        a[i].clear();
        sz[i]=0;
    }
    cin>>n>>m;
    for(int i=2;i<=n;i++){
        cin>>p[i];
        a[p[i]].push_back(i);
    }
    dfs_init(1);
    return ;
}
void work(){
    if(m==2){
        cout<<n+1<<endl;
        return ;
    }
    dfs(1);
    int ans=0;
    for(int j=0;j<=sz[1]+1;j++){
        ans=max(ans,g[1][j][0]);
    }
    cout<<ans<<endl;
    return ;
}
signed main(){
    compile::begin();
    int t;
    cin>>t;
    while(t--){
        init();
        work();
    }
    compile::end();
    return 0;
}