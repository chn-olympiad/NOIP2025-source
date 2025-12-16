#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=8009;
int fa[N];
vector<int> son[N];
int n,m;
int dep[N];
int sum=0;
void bfs(int id,int d){
    dep[id]=d;
    for(int i=0;i<son[id].size();++i){
        bfs(son[id][i],d+1);
    }
}
void solve(){
    cin>>n>>m;
    for(int i=2;i<=n;++i){
        cin>>fa[i];
        son[fa[i]].push_back(i);
    }

    if(m==2){
        for(int i=2;i<=n;++i){
            if(fa[i]!=1) dep[i]=2;
            else dep[i]=1;
        }
        int ans=0;
        int ma=0;
        for(int i=2;i<=n;++i){
            if(dep[i]==2) continue;
            int ll=son[i].size();
            if(ll==0) ans--;
            ma=max(ma,ll);
            ans=ans+ll+2;

        }
        ans=ans+ma+2;
        cout<<ans<<"\n";
    }
    else{
        bfs(1,0);

    }
}
signed main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    int t;
    cin>>t;
    while(t--){
        solve();
    }
}
