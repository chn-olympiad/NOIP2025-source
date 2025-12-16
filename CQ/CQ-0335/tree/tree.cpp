#include<bits/stdc++.h>
using namespace std;
namespace X_m_X{
	#define ii inline
	#define ll long long
	#define ull unsigned ll
	#define reg register
	const int N=8005;
	int n,m;
	int ans;
	int fa[N];
	vector<int>v[N];
	
	const int blo=90;
	int vs[N];
	int mp[N];
	
	ii void dfs(int rt){
//		cout<<rt<<"\n";
		vs[rt]=0;
		for(auto ax:v[rt]){
			dfs(ax);
		}
		int mx=0,id=1;
		for(reg int i=1;i<=n;i++){
			if(vs[i]==-1)continue;
			mp[vs[i]]++;
			if(mp[vs[i]]>mx){
				mx=mp[vs[i]];
				id=vs[i];
			}
			else if(mp[vs[i]]==mx && id>vs[i]){
				id=vs[i];
			}
		}
		ans+=mx;
		for(reg int i=1;i<=n;i++){
			mp[vs[i]]=0;
			if(vs[i]==id){
				vs[i]++;
			}
		}
//		cout<<rt<<"\n";
//		cout<<mx<<" "<<id<<"?\n";
//		for(reg int i=1;i<=n;i++){
//			cout<<vs[i]<<" "; 
//		}
//		cout<<"\n";
		vs[rt]=-1;
		return;
	}
	ii void solve(){
		ans=0;
		cin>>n>>m;
		for(int i=1;i<=n;i++){
			v[i].clear();
		}
		vs[1]=-1;
		for(int i=2;i<=n;i++){
			cin>>fa[i];
			vs[i]=-1;
			v[fa[i]].push_back(i);
		}
		dfs(1);
		cout<<ans<<endl;
		return;
	}
	signed main(){
		int T=1;
		cin>>T;
		while(T--){
			solve();
		}
		return 0;
	}
}
signed main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	cout.tie(nullptr);
	return X_m_X::main();
}
/*
2
5 2
1 1 2 2
7 2
1 1 2 2 2 3
*/

