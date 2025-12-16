#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=1e4+99;
int T,n,val[N],fa[N],dep[N],ans;
vector<int> g[N];
bitset<N> full;
int sum=0,m;
bitset<N> s[N];
void query(int x){
	s[x][val[x]]=1;
	for(auto y:g[x]){
		query(y);
		s[x]|=s[y];
	}
	sum+=(s[x]^full)._Find_first();
}
void dfs(int pos){
	if(pos==n+1){
		sum=0;query(1);
		ans=max(sum,ans);
		for(int i=1;i<=n;i++) s[i].reset();
		return;
	}
	for(int i=0;i<n;i++){
		val[pos]=i;
		dfs(pos+1);
	}
}
signed main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin.tie(0)->sync_with_stdio(0);
	cin>>T;full.set();
	while(T--){
		ans=0;
		cin>>n>>m;
		for(int i=1;i<=n;i++) g[i].clear(),dep[i]=0;
		for(int i=2;i<=n;i++){
			cin>>fa[i];
			g[fa[i]].push_back(i);
		}
		for(int i=2;i<=n;i++) dep[i]=dep[fa[i]]+1;
		dfs(1);
		cout<<ans<<endl;
	}
	return  0;
}       