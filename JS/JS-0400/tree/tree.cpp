#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N = 8010;
int T;
int n,m;
vector<int>g[N];
int p[N];
int h[N];
int ans;
void dfs(int x,int fa){
    h[x]=h[fa]+1;
    for(int y:g[x]){
        dfs(y,x);
    }
}
signed main(){
    ios::sync_with_stdio(0);
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    cin>>T;
    while(T--){
        cin>>n>>m;
        for(int i=1;i<=n;i++){
            vector<int>v;
            g[i].swap(v);
        }
        for(int i=2;i<=n;i++){
            cin>>p[i];
            g[p[i]].push_back(i);
        }
        dfs(1,0);
        ans=0;
        for(int i=1;i<=n;i++){
            // cout<<h[i]<<endl;
            ans+=m-h[i]+2;
        }
        cout<<ans<<endl;
    }
    return 0;
}