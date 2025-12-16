#include<bits/stdc++.h>
using namespace std;
const int N=8000+5;
typedef long long ll;
int T;
int n,m;
int fa[N];
int val[N];
int ton[41][41];
int ans;
vector<int> son[45];

int get_ans(int p){
    int res=0;
    for(int v:son[p]){
        res+=get_ans(v);
        for(int i=0;i<=n;i++) ton[p][i]|=ton[v][i];
    }
    ton[p][val[p]]=1;
    int k=0;
    for(k=0;k<=n;k++) if(!ton[p][k]) break;
    return res+k;
}
void dfs(int now){
    if(now==n+1){
        for(int i=1;i<=n;i++){
            for(int j=0;j<=n;j++) ton[i][j]=0;
        }
        ans=max(ans,get_ans(1));
        return;
    }
    for(int i=0;i<=n;i++) val[now]=i,dfs(now+1);
}
void solve(){
    cin>>n>>m;
    for(int i=1;i<=n;i++) son[i].erase(son[i].begin(),son[i].end());
    for(int i=2;i<=n;i++) cin>>fa[i],son[fa[i]].push_back(i);
    dfs(1);
    cout<<ans<<"\n";
}

int main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    ios::sync_with_stdio(0);
    cin>>T;
    while(T--){
        solve();
    }    
}
