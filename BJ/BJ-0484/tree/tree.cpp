#include<iostream>
#include<bits/stdc++.h>
#define int long long
using namespace std;
int n,m,z[8005],ans;
vector<int> v[8005];
void dfs(int x,int zhi){
    int cnt=0,cnt2=0;
    for(int i=0;i<v[x].size();i++){
        int dx=v[x][i];
        if(v[dx].size()==0){
            dfs(dx,cnt2++);
        }
        else{
            dfs(dx,i);
        }

        cnt=max(cnt,z[dx]);
    }
    if(v[x].size()==0){
        z[x]=zhi;
        if(z[x]==0){
            ans++;
        }
    }
    else{
        z[x]=cnt+1;
        ans+=z[x]+1;
    }
}
void solve(){
    cin>>n>>m;
    ans=0;
    for(int i=1;i<=n;i++){
        v[i].clear();
        z[i]=0;
    }
    for(int i=2;i<=n;i++){
        int x;
        cin>>x;
        v[x].push_back(i);
    }
    dfs(1,0);
    cout<<ans<<endl;
    //for(int i=1;i<=n;i++){
    //    cout<<z[i]<<" ";
    //}
    //cout<<endl;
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
