#include <bits/stdc++.h>
using namespace std;
namespace yhy{
	const int MAXN=8e3+5;
	int p[MAXN];
	vector<int> G[MAXN];
	int a[MAXN];
	int Deep[MAXN];
	int n;
	int ans[MAXN];
	int Size[MAXN];
	void dfs(int u) {
		int cnt=0;
		int Maxx_mex=0;
		Size[u]=1;
		for(auto v:G[u]) {
			if((int)G[v].size()==0) {
				cnt++;
				Size[u]++;
			}
			else {
				Deep[v]=Deep[u]+1;
				dfs(v);
				Size[u]+=Size[v];
				Maxx_mex=max(Maxx_mex,a[v]+1);
			}
		}
		// cout<<"u:"<<u<<" Size[u]:"<<Size[u]<<'\n';
		if(!Maxx_mex) {
			a[u]=Maxx_mex+cnt;
			ans[u]+=a[u]+1;
			ans[u]++;
			// cout<<"pass1 -> u:"<<u<<" ans[u]:"<<ans[u]<<'\n';
		}
		else {
		// 	int id=0;
		// 	int val_id=0;
		// 	for(auto v:G[u]) {
		// 		if((int)G[v].size()==0) {
		// 			continue;
		// 		}
		// 		else {
		// 			int val=(Deep[u]+1)*(a[v]+1+(Size[u]-Size[v]-1)-(Maxx_mex))+ans[v];
		// 			if(val_id<val) {
		// 				val_id=val;
		// 				id=v;
		// 			}
		// 		}
		// 	}
		// 	// cout<<"u:"<<u<<" id:"<<id<<'\n';
		// 	// int val=(Deep[u]+1)*(a[id]+1+(Size[u]-Size[id]-1)-(Maxx_mex));
		// 	// cout<<a[id]+1+(Size[u]-Size[id]-1)-(Maxx_mex)<<'\n';
			int Maxx=0;
			int num=0;
			for(auto v:G[u]) {
				if((int)(G[v].size())==0) {
					a[u]++;
					continue;
				}
				if((Deep[u]+1)*Size[v]<ans[v]) {
					ans[u]+=ans[v];
					num=max(num,a[v]+1);
				}
				else {
					a[u]+=Size[v];
					Maxx=max(Maxx,ans[v]);
				}
			}
			if(num) {
				a[u]+=num;
				ans[u]+=a[u]+1;
			}
			else {
				ans[u]+=a[u]+1;
				ans[u]+=Maxx;
			}
			// cout<<"u:"<<u<<" ans[u]:"<<ans[u]<<" Maxx:"<<Maxx<<'\n';
			// cout<<"u:"<<u<<" val:"<<val<<" Deep[u]+1:"<<Deep[u]+1<<" Sz:"<<(Size[u]-Size[id]-1)<<'\n';
			// cout<<"u:"<<u<<" Size[u]:"<<Size[u]<<" id:"<<id<<" Size[id]:"<<Size[id]<<'\n';
			// for(auto v:G[u]) {
			// 	if((int)G[v].size()==0 || v==id) {
			// 		continue;
			// 	}
			// 	else {
			// 		val-=ans[v];
			// 	}
			// }
			// cout<<"u:"<<u<<" val:"<<val<<'\n';
			// // cout<<"u:"<<u<<" a[u]:"<<a[u]<<" id:"<<id<<" a[id]:"<<a[id]<<" ans[id]:"<<ans[id]<<'\n';
			// if(val>=0) {
			// 	a[u]=a[id]+1+(Size[u]-Size[id]-1);
			// 	ans[u]=a[u]+1+ans[id];
			// 	cout<<"a[u]:"<<a[u]<<" ans[u]:"<<ans[u]<<'\n';
			// }
			// else {
			// 	a[u]=Maxx_mex+cnt;
			// 	for(auto v:G[u]) {
			// 		if((int)G[v].size()==0) {
			// 			continue;
			// 		}
			// 		else {
			// 			ans[u]+=ans[v];
			// 			cout<<"v:"<<v<<" ans[v]:"<<ans[v]<<'\n';
			// 		}
			// 	}
			// 	ans[u]+=a[u]+1;
			// 	cout<<"u:"<<u<<" ans[u]:"<<ans[u]<<" a[u]:"<<a[u]<<'\n';
			// }
		}
		// cout<<"u:"<<u<<" a[u]:"<<a[u]<<" Maxx_mex:"<<Maxx_mex<<" cnt:"<<cnt<<'\n';
	}
	int main() {
		freopen("tree.in","r",stdin);
		freopen("tree.out","w",stdout);
		std::ios::sync_with_stdio(false);
		cin.tie(0);cout.tie(0);
		int T;cin>>T;
		while(T--) {
			int Maxx_Deep;
			cin>>n>>Maxx_Deep;
			for(int i=2;i<=n;i++) {
				cin>>p[i];
				G[p[i]].push_back(i);
			}
			dfs(1);
			cout<<ans[1]<<'\n';
			for(int i=1;i<=n;i++) {
				G[i].clear();
				a[i]=0;
				ans[i]=0;
				Deep[i]=0;
				Size[i]=0;
			}
		}
		return 0;
	}
}
signed main(){
	yhy::main();
	return 0;
}