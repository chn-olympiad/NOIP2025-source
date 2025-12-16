#include <bits/stdc++.h>
using namespace std;
int n,m,fa[100005],d[100005],a[100005],root=1,t;
vector <int> v[100005];
void dfs(int r){
    if(v[r].size()==0) d[r]=m;
    for(int i=0;i<v[r].size();i++){
        dfs(v[r][i]);
        d[r]=d[v[r][i]]-1;
    }
    int k=0;
    for(int i=0;i<v[r].size();i++){
        if(v[v[r][i]].size()==0) a[v[r][i]]=k++;
        a[r]=max(a[r],a[v[r][i]]+1);
    }
}
int cnt(int r){
    if(v[r].size()==0){
        if(a[r]==0) return 1;
        else return 0;
    }
    int ans=0;
    for(int i=0;i<v[r].size();i++){
        ans+=cnt(v[r][i]);
    }
    return ans+a[r]+1;
}
int main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    cin>>t;
    while(t--){
    cin>>n>>m;
    for(int i=1;i<=n;i++) v[i].clear();
    for(int i=1;i<=n;i++) a[i]=0;
    for(int i=2;i<=n;i++) {
        cin>>fa[i];
        v[fa[i]].push_back(i);
    }
    dfs(1);
    for(int i=1;i<=n;i++){
        cout<<a[i]<<endl;
    }
    cout<<cnt(1)<<endl;
    }
    return 0;
}