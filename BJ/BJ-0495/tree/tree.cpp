#include<bits/stdc++.h>
using namespace std;
const int N=3e5;
int t,n,m,sz[20],f[20][N],g[N];
vector<int> v[20],s[20];
int h(int x){
    for(int i=0;i<n;i++)
        if(!((x>>i)&1)) return i;
    return n;
}
void dfs(int x){
    int cnt=0;
    for(int i=0;i<(1<<n);i++) f[x][i]=0;
    sz[x]=0;
    for(int i:v[x]){
        dfs(i);
        if(!cnt){
            for(int j:s[sz[i]]) f[x][j]=f[i][j];
            sz[x]=sz[i];
        }
        else{
            for(int j:s[sz[x]+sz[i]]) g[j]=0;
            for(int j:s[sz[x]])
                for(int k:s[sz[i]])
                    g[j|k]=max(g[j|k],f[x][j]+f[i][k]);
            sz[x]+=sz[i];
            for(int j:s[sz[x]]) f[x][j]=g[j];
        }
        cnt++;
    }
    for(int i:s[sz[x]]) g[i]=f[x][i],f[x][i]=0;
    for(int i:s[sz[x]])
        for(int j=0;j<n;j++)
            if(!((i>>j)&1))
                f[x][i|(1<<j)]=max(f[x][i|(1<<j)],g[i]+h((i|(1<<j))));
    sz[x]++;
}
int main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    ios::sync_with_stdio(0); cin.tie(0); cout.tie(0);
    cin>>t;
    while(t--){
        cin>>n>>m;
        for(int i=2;i<=n;i++){
            int fa; cin>>fa;
            v[fa].push_back(i);
        }
        for(int i=0;i<(1<<n);i++){
            int x=0;
            for(int j=0;j<n;j++)
                if((i>>j)&1) x++;
            for(int j=x;j<=n;j++)
                s[j].push_back(i);
        }
        dfs(1);
        int ans=0;
        for(int i=0;i<(1<<n);i++) ans=max(ans,f[1][i]);
        cout<<ans<<"\n";
        for(int i=1;i<=n;i++) v[i].clear();
        for(int i=0;i<=n;i++) s[i].clear();
    }
    return 0;
}