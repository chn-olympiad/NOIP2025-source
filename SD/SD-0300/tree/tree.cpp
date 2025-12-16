#include<bits/stdc++.h>
#define int long long
using namespace std;
typedef pair<int,int> PLL;
int n,m;
vector<int>v[100010];
int ans;
int a[100010];
int f[20];
set<int>st[10];
void ddfs(int t,int fa){
	for(auto it:v[t]){
		if(it==fa)continue; 
		ddfs(it,t);
		for(auto i:st[it])st[t].insert(i);
	}
	st[t].insert(a[t]);
	int la=-1;
	for(auto it:st[t]){
		if(it!=la+1){
			f[t]=la+1;
			break;
		}
		la=it;
	}
	if(!f[t])f[t]=la+1;
}
int vis[20];
void dfs(int now){
	if(now==n+1){
		memset(f,0,sizeof f);
		for(int i=1;i<=n;i++)st[i].clear();
		ddfs(1,0);
		int sum=0;
		for(int i=1;i<=n;i++)sum+=f[i];
		ans=max(ans,sum);
		return;
	}
	for(int i=0;i<=n;i++){
		if(i>=n-1&&vis[i])continue;
		vis[i]=1;
		a[now]=i;
		dfs(now+1);
		vis[i]=0;
	}
}
signed main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	int T;
	cin>>T;
	while(T--){
		cin>>n>>m;
		for(int i=1;i<=n;i++)v[i].clear();
		for(int i=2;i<=n;i++){
			int x;
			cin>>x;
			v[x].push_back(i);
		}
		ans=0;
		dfs(1);
		cout<<ans<<"\n";
	}
	return 0;
}
