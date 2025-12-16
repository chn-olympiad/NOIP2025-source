#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N = 1e5+7;
vector<int> g[N];
int t,n,m,ans;
int a[N];     
bool leaf[N];
void init(){
	ans=0;
	for(int i=0;i<=n;i++){
		leaf[i]=1;
		a[i]=0;
		g[i].clear();
	}
}
void dfs(int u){
	int x=0;
	for(int v:g[u]){
		if(leaf[v]){
			//cout << v << '\n';
			a[v]=x++;
		}
		dfs(v);
		a[u]=max(a[u],a[v]+1);
	}
} 
signed main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin >> t;
	while(t--){
		cin >> n >> m;
		init();
		for(int i=2;i<=n;i++){
			int x;
			cin >> x;
			leaf[x]=false;
			//cout << x << "->" << i << '\n';
			g[x].push_back(i);
		}
		dfs(1);
		for(int i=1;i<=n;i++){
			//cout << i << ":"<< a[i] << '\n';
			if(!leaf[i]) ans+=a[i]+1;
			else if(a[i]==0) ans++;
		}
		cout << ans << '\n';
	}
	return 0;
}
