#include<bits/stdc++.h>
using namespace std;
const int N=8005;
int T,n,m,a[N],b[91][91],cnt,ans;
vector<int> e[N];
void dd(int x){
	for(auto v:e[x]){
		dd(v);
		for(int i=0;i<=n;i++) b[x][i]|=b[v][i];
	}
	b[x][a[x]]=1;
	for(int i=0;i<=n;i++)
		if(!b[x][i]){
			cnt+=i;
			break;
		}
}
void dfs(int x){
	if(x>n){
		for(int i=1;i<=n;i++)
			for(int j=0;j<=n;j++)
				b[i][j]=0;
		cnt=0;dd(1);
		ans=max(ans,cnt);
		return;
	}
	for(int i=0;i<n;i++){
		a[x]=i;
		dfs(x+1);
	}
}
signed main() {
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	cin>>T;
	while(T--){
		cin>>n>>m;
		for(int i=1;i<=n;i++) e[i].clear();
		int A=1;
		for(int i=2,u;i<=n;i++){
			cin>>u;
			e[u].push_back(i);
			if(u!=1) A=0;
		}
		if(A){
			cout<<n+1<<'\n';
			continue;
		}
		ans=0;
		dfs(1);
		cout<<ans<<'\n';
	}
	return 0;
}
