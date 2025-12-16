#include <bits/stdc++.h>
#define maxn 1000005
#define int long long
using namespace std;
int T,n,m,ans,fa[maxn],mx[maxn],dep[maxn];
vector<int>g[maxn];
void dfs(int p,int fa){
	mx[p]=dep[p];
	for(auto q:g[p]){
		if(q==fa) continue;
		dep[q]=dep[p]+1;
		dfs(q,p);mx[p]=max(mx[p],mx[q]);
	}
}
int sol(){
	ans=0;
	cin>>n>>m;
	for(int i=1;i<=n;i++) g[i].clear();
	for(int i=2;i<=n;i++) cin>>fa[i],g[fa[i]].push_back(i);
	for(int i=2;i<=n;i++){
		if(fa[i]==1){
			mx[i]=g[i].size();
			ans+=mx[i]+1;
			if(mx[i]) ans++;
		}
	}
	mx[1]=-1;
	for(auto q:g[1]) mx[1]=max(mx[1],mx[q]);
	ans+=mx[1]+2;
	return ans;
}
signed main(){
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin>>T;
	while(T--) cout<<sol()<<"\n";
	cout.flush();
	fclose(stdin);
	fclose(stdout);
}
