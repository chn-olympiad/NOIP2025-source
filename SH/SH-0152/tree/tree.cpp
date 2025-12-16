#include<bits/stdc++.h>
using namespace std;
#define int long long
struct FIO{
    FIO(){
        ios::sync_with_stdio(0);
        cin.tie(0);
    }
}fio;

void solve(){
    int n,m;
    cin>>n>>m;
    vector<int> p(n+1),d(n+1),chc(n+1);
    vector<vector<int> > child(n+1);
    p[1]=0;
    for(int i=2;i<=n;i++){
        cin>>p[i];
        child[p[i]].push_back(i);
    }
    d[1]=0;
    int dm=0,fans=0;
    vector<int> leaf;
    for(int i=2;i<=n;i++){
        d[i]=d[p[i]]+1;dm=max(dm,d[i]); 
    }
    for(int i=1;i<=n;i++){
        if(d[i]==dm) leaf.push_back(i);
    }
    for(int i=n;i>=1;i--){
        if(child[i].empty()) chc[i]=0;
        else{
            chc[i] = child[i].size();
            for(int j=0;j<child[i].size();j++){
                chc[i]+=chc[child[i][j]];
            }
        }
    }
    for(int i=0;i<leaf.size();i++){
        int l=leaf[i],ans=0;int ll=l;
        while(l>0){
            ans+=chc[l];
            l=p[l];
        }
        if(ans>fans) {
            fans=ans;
        }
    }
    cout<<fans+dm+1<<'\n';
}
signed main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    int t;cin>>t;
    while(t--){
        solve();
    }
    return 0;
}
