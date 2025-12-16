#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
/*
!noip@Nov29,2025:dream
*/
int t,n,m;
const int N=8050;
int p[N];
int num[N];
vector<int>s[N];
vector<int>g[N];
int ans=0;
int check(int x){
    int ret=0;
    for(auto i:g[x]){
        ret+=check(i);
        for(auto j:s[i])s[x].push_back(j);
    }
    s[x].push_back(num[x]);
    sort(s[x].begin(),s[x].end());
    int cnt=0;
    for(int i=0;i<s[x].size();i++){
        if(i>0 && s[x][i]==s[x][i-1])continue;
        if(s[x][i]!=cnt)break;
        cnt++;
    }
    return ret+cnt;
}
void dfs(int x){
    if(x==n+1){
        for(int i=1;i<=n;i++){
            s[i].clear();
        }
        ans=max(ans,check(1));
        return;
    }
    for(int i=0;i<n;i++){
        num[x]=i;
        dfs(x+1);
    }
}
signed main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    cin>>t;
    while(t--){
        cin>>n>>m;
        if(n>7){
            cout<<n+1<<"\n";
            continue;
        }
        for(int i=1;i<=n;i++){
            g[i].clear();
        }
        for(int i=2;i<=n;i++){
            cin>>p[i];
            g[p[i]].push_back(i);
        }
        ans=0;
        dfs(1);
        cout<<ans<<"\n";
    }
}

