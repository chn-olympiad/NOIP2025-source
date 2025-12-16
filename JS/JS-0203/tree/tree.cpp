#include <bits/stdc++.h>
using namespace std;
#define ll long long
const int N=8100;
int T,va[N],ans=0;
int n,m;
vector<int>t[N];
bool isl[N];

void dfs(int k){
    int vm=-1;
    if(isl[k])return;
    for(int i=0;i<t[k].size();i++){
        int to=t[k][i];
        dfs(to);
        vm=max(vm,va[to]);
        ans+=(va[to]+1);
    }
    va[k]=vm+t[k].size();
    ans++;
}
void solve(){
    ans=0;
    int tx;
    memset(isl,false,sizeof(isl));
    memset(va,-1,sizeof(va));
    cin>>n>>m;
    for(int i=1;i<=n;i++)t[i].clear();
    for(int i=2;i<=n;i++){
        cin>>tx;
        t[tx].push_back(i);
    }
    for(int i=1;i<=n;i++){
        if(t[i].size() == 0)isl[i]=true;
    }
    dfs(1);
    ans+=(va[1]+2);
    cout<<ans<<endl;
}
int main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    ios::sync_with_stdio(false);
    cin>>T;
    while(T--)solve();
    return 0;
}
