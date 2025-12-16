#include<iostream>
##include<vector>
using namespace std;

const int maxn=360+10,inf=1e9;
int n,m,fa[maxn],f[maxn][maxn][maxn],tmp[maxn][maxn],sz[maxn];
vector<int> grp[maxn];

void dfs(int cur){
    sz[cur]=1;
    if(!grp[cur].size()){
        f[cur][1][0]=1;
        f[cur][0][1]=0;
        f[cur][1][1]=f[cur][0][0]=-inf;
        return;
    }
    f[cur][0][1]=0;
    f[cur][0][0]=f[cur][1][0]=f[cur][1][1]=-inf;
    for(auto x:grp[cur]){
        dfs(x);
        for(int a=0;a<=sz[cur]+sz[x];a++)for(int b=0;b<=sz[cur]+sz[x];b++)tmp[a][b]=-inf;
        for(int a=0;a<=sz[cur];a++)for(int b=0;b<=sz[cur];b++)if(f[cur][a][b]!=-inf)for(int c=0;c<=sz[x];c++)for(int d=0;d<=sz[x];d++)if(f[x][c][d]!=-inf){
            tmp[max(a,c)][b+d]=max(tmp[max(a,c)][b+d],f[cur][a][b]+f[x][c][d]);
        }
        for(int a=0;a<=sz[cur]+sz[x];a++)for(int b=0;b<=sz[cur]+sz[x];b++)f[cur][a][b]=tmp[a][b];
        sz[cur]+=sz[x];
    }
    for(int a=0;a<=sz[cur];a++)for(int b=sz[cur];b>=1;b--)if(f[cur][a][b]!=-inf)f[cur][a+1][b-1]=max(f[cur][a+1][b-1],f[cur][a][b]);
    for(int a=0;a<=sz[cur];a++)for(int b=0;b<=sz[cur];b++)if(f[cur][a][b]!=-inf)f[cur][a][b]+=a;
}

int main(){
    ios::sync_with_stdio(false); cin.tie(nullptr); cout.tie(nullptr);
freopen("tree.in", "r", stdin);
freopen("tree.out", "w", stdout);
    int T; cin>>T;
    while(T--){
        for(int i=1;i<=n;i++)grp[i].clear();
        cin>>n>>m;
        for(int i=2;i<=n;i++){
            cin>>fa[i];
            grp[fa[i]].push_back(i);
        }
        dfs(1);
        int ans=0;
        for(int i=1;i<=n;i++)ans=max(ans,f[1][i][0]);
        cout<<ans<<endl;
    }
}
