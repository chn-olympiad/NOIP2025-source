#include<bits/stdc++.h>
#define ll long long
#define pir pair<int,int>
using namespace std;
const int maxn=100005;
int t,n,m,ans,c[maxn];
bool leaf[maxn];

vector<int>e[maxn];

void dfs(int x){
    if(e[x].size()==0){
        leaf[x]=1;
        return;
    }
    int mx=0;
    for(int i=0;i<e[x].size();i++){
        int y=e[x][i],cnt;
        dfs(y);
        if(!leaf[y]) mx=max(mx,c[y]);
    }
    if(mx!=0) mx++;
    for(int i=0;i<e[x].size();i++){
        int y=e[x][i];
        if(leaf[y]) c[y]=mx,mx++;
    }
    c[x]=mx;
}

int main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
    cin>>t;
    while(t--){
        cin>>n>>m,ans=0;
        memset(c,0,sizeof(c)),memset(leaf,0,sizeof(leaf));
        for(int i=1;i<=n;i++) e[i].clear();
        for(int i=2,x;i<=n;i++) cin>>x,e[x].push_back(i);
        dfs(1);
        for(int i=1;i<=n;i++){
            if(leaf[i]) ans+=(c[i]==0);
            else ans+=c[i]+1;
        }
        cout<<ans<<"\n";
    }
    return 0;
}