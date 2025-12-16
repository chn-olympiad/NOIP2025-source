#include<bits/stdc++.h>
using namespace std;
int t,n,m;
long long ans;
unordered_map<int,int> lev;
void dfs(int u,vector<int> &f,vector<int> &val,vector<int> p[]){
    for(auto v:p[u]){
        if(p[v].size()) dfs(v,f,val,p);
        val[u]=max(val[u],val[v]+1);
    }
}
void prepare(vector<int> &f,vector<int> &val,vector<int> p[]){
    vector<int> ma(n+1,0);
    unordered_map<int,int> q;
    for(int i=1;i<=n;i++) if(p[i].empty()) lev[i]=1,val[i]=q[f[i]]++,val[f[i]]=max(val[f[i]],val[i]+1);
    dfs(1,f,val,p);
}
int main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    cin>>t;
    while(t--){
        cin>>n>>m;
        vector<int> f(n+1),val(n+1,0),pa[n+1];
        lev.clear();
        f[1]=0,ans=0;
        for(int i=2,x;i<=n;i++) cin>>x,f[i]=x,pa[x].push_back(i);
        prepare(f,val,pa);
        for(int i=1;i<=n;i++){
            if(lev.count(i)){
                if(!val[i]) ans+=1;
            }else{
                ans+=val[i]+1;
            }
        }
        cout<<ans<<endl;
    }
}