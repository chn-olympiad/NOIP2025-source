#include<bits/stdc++.h>
using namespace std;
const int N=10;
int T,n,m;
int a[N],ans=0,tmp=0;
bool used[N][N];
vector<int> g[N];
void dfs(int u,int fa){
    for(auto v:g[u]){
        dfs(v,u);
        for(int i=0;i<n;i++){
            if(used[v][i])  used[u][i]=true;
        }
    }
    used[u][a[u]]=true;
    for(int i=0;i<n;i++){
        if(!used[u][i]){
            tmp+=i;
            break;
        }
    }
}
void dfss(int x){
    if(x>n){
        memset(used,false,sizeof(used));
        tmp=0;
        dfs(1,0);
        ans=max(ans,tmp);
        return;
    }
    for(int i=0;i<n;i++){
        a[x]=i;
        dfss(x+1);
    }
}
int main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    cin>>T;
    while(T--){
        cin>>n>>m;
        ans=0;
        g[1].clear();
        for(int i=2,p;i<=n;i++){
            cin>>p;
            g[p].push_back(i);
            g[i].clear();
        }
        dfss(1);
        cout<<ans<<"\n";
    }
    return 0;
}
/*
I love €€£
€€£ fulfils China!
*/
