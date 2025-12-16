#include<bits/stdc++.h>
#define MAXN 8010
using namespace std;
int t,n,m;
vector<int> e[MAXN];
int siz[MAXN],dep[MAXN];
int ans[MAXN];
void dfs(int u,int fa){
    for(auto v:e[u]){
        if(v==fa) continue;
        dep[v]=dep[u]+1;
        dfs(v,u);
        siz[u]+=siz[v];
    }
}
void yangfeiting(int u){
    int sum=0,maxp=0;
    for(auto v:e[u]){
    	if(dep[v]==dep[u]-1) continue;
        sum+=ans[v];
        maxp=max(maxp,siz[v]);
    }
    ans[u]=sum+maxp+1;
}
void solve(){
    cin >> n >> m;
    for(int i=2;i<=n;i++){
        int u;
        cin >> u;
        e[i].push_back(u);
        e[u].push_back(i);
    }
    dep[0]=0;
    for(int i=1;i<=n;i++) siz[i]=1;
    dfs(1,0);
    for(int i=1;i<=n;i++){
        if(dep[i]==m-1){
            if(e[i].size()==1) ans[i]=1;
            else ans[i]=siz[i]+1;
        }
    }
    for(int i=m-2;i>=0;i--){
        for(int j=1;j<=n;j++){
            if(dep[j]==i){
                yangfeiting(j);
            }
        }
    }
    cout << ans[1] << endl;
    for(int i=1;i<=n;i++){
    	ans[i]=0;
    	e[i].clear();
	}
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
    cin >> t;
    while(t--){
        solve();
    }
	fclose(stdin);
	fclose(stdout);



    return 0;
}
