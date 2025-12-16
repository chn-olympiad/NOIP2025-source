#include<bits/stdc++.h>
using namespace std;
const int N=1e5+5;
int T,n,m;
int a[N],mp[N];
long long res,ans;
vector<int> e[N],son[N];
inline void init(int x){
	son[x].push_back(x);
	for (int y:e[x]){
		init(y);
		for (int j:son[y])
			son[x].push_back(j); 
	}
}
inline int getmex(int x){
	for (int i=0;i<=n;i++) mp[i]=0;
	for (int y:son[x]) ++mp[a[y]];
	for (int i=0;i<=n;i++)
		if (mp[i]==0)
			return i;
}
inline void dfs(int x){
	res+=getmex(x);
	for (int y:e[x])
		dfs(y);
}
inline void force(int len){
	if (len==n){
		res=0;
		dfs(1);
		ans=max(ans,res);
		return;
	}
	for (int i=0;i<n;i++){
		a[len+1]=i;
		force(len+1);
	}
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin>>T;
	while (T--){
		cin>>n>>m;
		for (int i=2;i<=n;i++){
			int p;cin>>p;
			e[p].push_back(i);
		}
		init(1);
		ans=0;
		force(0);
		cout<<ans<<'\n';
		for (int i=1;i<=n;i++){
			e[i].clear();
			son[i].clear();
		}
	}
	return 0;
}

/*
666，T3也是不演了，连特殊性质都不给了 
*/
