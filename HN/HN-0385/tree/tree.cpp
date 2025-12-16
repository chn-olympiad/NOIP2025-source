#include<bits/stdc++.h>
using namespace std;
const int maxn=8e3+5,maxh=8e2+5;
int t,n,m,zdz,p[maxn],sz[maxn];
long long ans;
bool vis[maxn][maxn];
vector<int>vt[maxn];
int cx(int x,int w){
    int ans=0;
    bool pd;
    while(x){
        if(vis[x][w]==0){
            pd=1;
            for(int i=0;i<w;i++){
                if(!vis[x][i]){
                    pd=0;
                    break;
                }
            }
            ans+=pd;
        }
        x=p[x];
    }
    return ans;
}
void bj(int x,int w){
    bool pd;
    while(x){
        vis[x][w]=1;
        x=p[x];
    }
}
void dfs(int x){
    for(int i:vt[x]){
        dfs(i);
    }
    int maxi=0,maxiz=0,ff;
    for(int i=0;i<=zdz+1;i++){
        ff=cx(x,i);
        if(ff>maxiz){
            maxiz=ff;
            maxi=i;
        }
    }
    ans+=maxiz;
    zdz=max(zdz,maxi);
    bj(x,maxi);
}
bool cmp(int x,int y){
    return sz[x]>sz[y];
}
void dfsf(int x){
    sz[x]=1;
    for(int i:vt[x]){
        dfsf(i);
        sz[x]+=sz[i];
    }
    sort(vt[x].begin(),vt[x].end(),cmp);
}
void dd(){
    memset(vis,0,sizeof(vis));
    cin>>n>>m;
    zdz=-1;
    ans=0;
    for(int i=1;i<=n;i++){
        vt[i].clear();
    }
    for(int i=2;i<=n;i++){
        cin>>p[i];
        vt[p[i]].push_back(i);
    }
    dfsf(1);
    dfs(1);
    cout<<ans<<"\n";
}
int main(){
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    cin>>t;
    while(t--){
        dd();
    }
    return 0;
}
