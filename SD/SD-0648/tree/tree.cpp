#include<bits/stdc++.h>
using namespace std;
int n,m;
bool vis[8010];
int p[8010];
int a[8010];
vector<int> v[8010];
int ans;
int wwh;
int b[20];
void dfs(int x){
	
	for(auto to:v[x]){
		dfs(to);
		b[x]|=b[to];
	}
	b[x]|=(1<<a[x]);
	for(int i=0;i<=n;i++){
		if(b[x]&(1<<i))continue;
		wwh+=i;
		break;
	}
}
void dfss(int x){
	if(x==n+1){
		wwh=0;
		for(int i=1;i<=n;i++)b[i]=0;
		dfs(1);
		
		ans=max(ans,wwh);
		return;
	}
	for(int i=0;i<=n;i++){
		a[x]=i;
		dfss(x+1);
	}
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int t;
	cin >> t;
	while(t--){
		cin >> n >> m;
		for(int i=1;i<=n;i++)v[i].clear();
		for(int i=2;i<=n;i++){
			cin >> p[i];
			v[p[i]].push_back(i);
		}
		dfss(1);
		cout << ans << endl;
	}
	return 0;
}
