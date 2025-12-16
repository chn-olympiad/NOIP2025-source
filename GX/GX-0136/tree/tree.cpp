
#include<bits/stdc++.h>
#define int long long
using namespace std;
int t,n,m;
int p[200009],z[200009],maxx,use[200009];
vector<int> dt[200009];
void dfs2(int u,int vis[]){
    vis[z[u]]=1;
    for(auto v:dt[u]){
        if(p[u]==v) continue;
        dfs2(v,vis);
    }
}
int val(int u){
    int vis[200009];
    dfs2(u,vis);
    for(int i=0;i<=1000;i++){
        if(vis[i]==0) return i;
    }
}
void dfs(int u,int js,int use[]){
    if(js==n){
        int jz=0;
        //for(int i=1;i<=n;i++) cout<<z[i]<<" ",jz+=val(i);
        //cout<<endl;
        maxx=max(maxx,jz);
    }
    else{


            for(auto v:dt[u]){
                for(int i=0;i<n;i++){

                    if(use[i]) continue;
                    use[i]=1;
                    z[v]=i;
                    dfs(v,js+1,use);
                    use[i]=0;
                }


            }
    }
}
signed main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin>>t;
	while(t--){
        cin>>n>>m;
        for(int i=1;i<=n;i++) dt[i].clear();
        for(int i=1;i<=n;i++) z[i]=0;
        for(int i=2;i<=n;i++){
            cin>>p[i];
            dt[i].push_back(p[i]);
            dt[p[i]].push_back(i);
        }
        for(int i=0;i<=n;i++) use[i]=0;
        maxx=0;
        z[1]=n-1;
        dfs(1,1,use);
        cout<<maxx<<"\n";
	}
	return 0;
}
