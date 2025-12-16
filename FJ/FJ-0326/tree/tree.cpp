#include<bits/stdc++.h>
#define int long long
using namespace std;

const int N=8005;
int t;
int n,m;
vector<int> ma[N];
int dep[N];
int ans;

int dfs(int a,int fa,int o){
	int nu=-1e8;
	dep[a]=dep[fa]+1;
	int cnt=-1,flag=0;
	for(int i=0;i<ma[a].size();i++){
		int v=ma[a][i];
		if(ma[v].size()==1){
			if(!flag) flag=1,ans++;
			cnt++;
		}
		if(v!=fa) nu=max(nu,dfs(v,a,cnt)+1);
	}
	if(ma[a].size()==1){
//		cout<<a<<' '<<o<<endl;
		return o;
	} 
	else ans+=(nu+1);
//	cout<<a<<' '<<nu<<endl;
	return nu;
}

signed main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	cin>>t;
	while(t--){
		for(int i=1;i<=n;i++) ma[i].clear();
		memset(dep,0,sizeof dep);
		ans=0;
		cin>>n>>m;
		m++;
		int u;
		for(int i=2;i<=n;i++){
			cin>>u;
			ma[u].push_back(i);
			ma[i].push_back(u);
		}
		int no_usage=dfs(1,0,0);
		cout<<ans<<'\n';
	}
	return 0;
}
