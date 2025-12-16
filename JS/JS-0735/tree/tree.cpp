#include <bits/stdc++.h>
using namespace std;
const int N=4003;
int T,n,m,dep[N],sz[N],g[N],a[N],ans;
vector<int>v[N];
void dfs(int x){
    for(auto y:v[x]){
        dep[y]=dep[x]+1;
        dfs(y);
        sz[x]+=sz[y];
    }
    sz[x]++;
}
bool cmp(int x,int y){ return dep[x]!=dep[y]?dep[x]>dep[y]:sz[x]>sz[y]; }
void dfs2(int x){
    ans+=sz[x];
    if(v[x].size()) dfs2(v[x][0]);
}
int main(){
    freopen("tree.in","r",stdin);//bai lan le QAQ(i'm glad i'm only 8 grade)
    freopen("tree.out","w",stdout);
    ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
    cin>>T;
    while(T--){
        cin>>n>>m;
        for(int i=1;i<=n;i++) v[i].clear();
        memset(dep,0,sizeof dep);
        memset(sz,0,sizeof sz);
        ans=0;
        for(int i=2;i<=n;i++){
            int x;
            cin>>x;
            v[x].push_back(i);
        }
        dfs(1);
        for(int i=1;i<=n;i++){
            if(v[i].size()) sort(v[i].begin(),v[i].end(),cmp);
        }
        dfs2(1);
        cout<<ans<<"\n";
    }
    return 0;
}
