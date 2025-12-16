#include<bits/stdc++.h>
using namespace std;
const long long N=8010;
long long n,m,f[N],g[N],fa[N],t;
vector<long long>e[N];
inline void dfs(long long x){
	g[x]=1;
	for(auto i:e[x]){
		if(i==fa[x]) continue;
		dfs(i);
		f[x]+=f[i];
		g[x]=max(g[x],g[i]+1);
	}
	for(auto i:e[x]){
		if(i==fa[x]) continue;
		long long sumj=0,mxj=0;
		for(auto j:e[i]){
			if(j==x) continue;
			mxj=max(mxj,g[j]);
			sumj+=f[j];
		}
		if(sumj+mxj+1>=f[i]){
			f[x]=f[x]-f[i]+sumj+mxj+1;
			g[x]++;
		}
	}
	return;
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin>>t;
	while(t--){
		cin>>n>>m;
		fa[1]=1;
		for(long long i=2;i<=n;i++){
			long long p;
			cin>>p;
			e[i].push_back(p),e[p].push_back(i);
			fa[i]=p;
		}
		dfs(1);
		cout<<f[1]+g[1]<<endl;
		for(long long i=1;i<=n;i++){
			f[i]=0,g[i]=0,fa[i]=0;
			e[i].clear();
		}
	}
	return 0;
}
/*
2
5 2
1 1 2 2
7 2
1 1 2 2 2 3

*/
