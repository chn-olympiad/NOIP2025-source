#include <bits/stdc++.h>
using namespace std;
#define int long long
#define fr(i,s,e) for(int i=s;i<=e;i++)
#define dfr(i,s,e) for(int i=s;i>=e;i--)
vector<int> mp[4010];
int dep[4010],sz[4010];
void dfs(int p){
    sz[p]=1;
    for(auto x:mp[p]){
        dep[x]=dep[p]+1;
        dfs(x);
        sz[p]+=sz[x];
    }
}
inline int qh(int l,int r){
    return (l+r)*(r-l+1)/2;
}
int ans=0;
int n,m;
int v[10],f[4010];
bool vs[10][10];
void calc(){
    memset(vs,0,sizeof vs);
    int res=0;
    fr(i,1,n){
        int p=i;
        while(p!=1)vs[p][v[i]]=1,p=f[p];
        vs[p][v[i]]=1;
    }
    fr(i,1,n){
        int p=0;
        while(vs[i][p])p++;
        //cout << p << endl;
        res+=p;
    }
     //   cout << 1;
   //cout << endl;
    ans=max(ans,res);
}
void dfs2(int p){
    if(p==n+1){
        calc();
        return;
    }
    fr(i,0,n-1){
        v[p]=i;
        dfs2(p+1);
    }
}
void solve(){
    cin >> n >> m;
    fr(i,1,n)mp[i].clear();
    fr(i,2,n){
        cin >> f[i];
        mp[f[i]].push_back(i);
    }
    if(m<=2){
        dfs(1);
        int res=0,mx=0;
        fr(i,1,n){
            if(dep[i]==1){
                //cout << sz[i] << endl;
                if(sz[i]!=1)res+=sz[i]+1;
                else res+=1;
                mx=max(mx,sz[i]);
            }
        }
        res+=mx+1;
        cout << res << endl;
    }
    else{
        ans=1;
        dfs2(1);
        cout << ans << endl;
    }
}
signed main(){
    ios::sync_with_stdio(0);
    cin.tie(0),cout.tie(0);
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    int T;
    cin >> T;
    while(T--){
        solve();
    }
    return 0;
}
