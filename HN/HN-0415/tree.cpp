#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=1e5+5; 
int T,n,m,fa[N],ans;
vector<int> e[N];
void dfs(int x,int dp){
    ans+=dp;
    for (int i=0;i<e[x].size();i++){
        dfs(e[x][i],dp+1);
    }
}
signed main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);cout.tie(0);
    cin>>T;
    while(T--){
        memset(fa,0,sizeof(fa));
        ans=0;
        cin>>n>>m;
        for(int i=1;i<=n;i++)   e[i].clear();
        for (int i=2;i<=n;i++){
            cin>>fa[i];
            e[fa[i]].push_back(i);
        }
        dfs(0,1);
        cout<<ans<<"\n";
    }
    return 0;
}