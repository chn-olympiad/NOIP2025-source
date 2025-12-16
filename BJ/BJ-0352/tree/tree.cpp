#include<bits/stdc++.h>
#define int long long
using namespace std;
int t,n,m,f[8005],a[8005],b[8005],ans=0;
vector<int> v[8005];
set<int> bl(int p,int fa){
    set<int> ret;
    ret.insert(a[p]);
    for(int i=0;i<v[p].size();i++){
        if(v[p][i]!=fa){
            set<int> tmp=bl(v[p][i],p);
            for(auto it=tmp.begin();it!=tmp.end();it++)ret.insert(*it);
        }
    }
    for(int i=0;i<=n;i++){
        if(ret.find(i)==ret.end()){
            b[p]=i;
            break;
        }
    }
    return ret;
}
int check(){
    bl(1,0);
    int ret=0;
    for(int i=1;i<=n;i++)ret+=b[i];
    return ret;
}
void dfs(int x){
    if(x==n+1){
        ans=max(ans,check());
        return;
    }
    for(int i=a[f[x]]-1;i>=0;i--){
        a[x]=i;
        dfs(x+1);
    }
}
signed main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0),cout.tie(0);
    cin>>t;
    while(t--){
        cin>>n>>m;
        for(int i=2;i<=n;i++){
            cin>>f[i];
            v[i].push_back(f[i]),v[f[i]].push_back(i);
        }
        a[0]=n;
        dfs(1);
        cout<<ans<<"\n";
        ans=0;
        for(int i=1;i<=n;i++)v[i].clear();
    }
    return 0;
}
