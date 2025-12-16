#include<bits/stdc++.h>
using namespace std;
const int N=8005;
int T,n,m,fa[N],a[50],res,ans;
vector<int> to[N];
bitset<50> s[50];
void dfs(int u){
	s[u][a[u]]=1;
	for(int v:to[u]){
		dfs(v);
		s[u]|=s[v];
	} 
	for(int i=0;i<n;i++){
		if(s[u][i]==0) {
			res+=i;
			break;
		}
	}
}
void dfs1(int num){
	if(num==n+1){
		res=0;
		for(int i=1;i<=n;i++) s[i].reset();
		dfs(1);
		ans=max(ans,res);
		return ;
	}
	for(int i=0;i<n;i++){
		a[num]=i;
		dfs1(num+1);
	}
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(0);
	cin>>T;
	while(T--){
		cin>>n>>m;
		for(int i=1;i<=n;i++) to[i].clear();
		for(int i=2;i<=n;i++){
			cin>>fa[i];
			to[fa[i]].push_back(i);
		}
		dfs1(1);
		cout<<ans<<'\n';
	}
	return 0;
}

