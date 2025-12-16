#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=500+5;
int T,n,m;
vector<int> g[N];
map<int,int> a[N];
int f[N],ans;
void dfs(int now){
    a[now].clear();
    a[now][f[now]]=1;
    for(auto v:g[now]){
        dfs(v);
        for(auto j:a[v])a[now][j.first]|=j.second;
    }
    for(int i=0;i<=n;i++){
        if(!a[now][i]){
            ans+=i;
            return;
        }
    }
}
int cnt=0;
int qqq=0;
void bf(int x){
    qqq++;
    if(qqq>1e6)return;
    if(x>n){
        ans=0;
        dfs(1);
        cnt=max(cnt,ans);
        return;
    }
    for(int i=0;i<n;i++){
        f[x]=i;
        bf(x+1);
    }
}
signed main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    cin>>T;
    while(T--){
        qqq=0;
        for(int i=1;i<=n;i++)g[i].clear();
        cin>>n>>m;int u;
        cnt=0;
        for(int i=2;i<=n;i++){
            cin>>u;
            g[u].push_back(i);
        }
        bf(1);
        cout<<cnt<<endl;
    }
    return 0;
}