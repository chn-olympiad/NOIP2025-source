#include<bits/stdc++.h>
using namespace std;
const int N=4007;
vector<int>g[N];
void solve(){
    int n,m;
    for(int i=0;i<N;i++)g[i].clear();
    cin>>n>>m;
    for(int i=1;i<n;i++){
        int p;
        cin>>p;
        g[p].push_back(i+1);
        g[i+1].push_back(p);
    }int ans=0;int mx=1;
    for(auto it:g[1]){
        if(g[it].size()==1)ans++;
        else ans+=g[it].size()+1;
        if(g[it].size()>=2)mx=max(mx,(int)g[it].size()+1);
    }cout<<ans+mx<<'\n';
}
int main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    int t;
    cin>>t;
    while(t--)solve();
    return 0;
}
