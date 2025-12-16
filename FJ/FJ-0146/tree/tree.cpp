#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=8010,M=810;

int n,m;
int a[N];
vector<int>ed[N];
int sz[N];
int f[N][N][2],sum[N];
int ans;

void dfs(int x,int fa){
	sz[x]=1;
	vector<pair<int,int>>tmp;
	for(int i:ed[x]){
		dfs(i,x);
		sz[x]+=sz[i];
		tmp.push_back({sz[i],i});
	}
	sort(tmp.begin(),tmp.end());
	sum[0]=f[tmp[0].second][0];
	for(int i=1;i<tmp.size();i++)sum[i]=sum[i-1]+f[tmp[i].second][0];
	for(int i=)
}

signed main(){
//	freopen("tree.in","r",stdin);
//	freopen("tree.out","w",stdout);
	ios::sync_with_stdio(0);
	int T;
	cin>>T;
	while(T--){
		cin>>n>>m;
		for(int i=1;i<=n;i++)ed[i].clear(),sz[i]=0;
		ans=0;
		for(int i=1;i<n;i++){
			int p;
			cin>>p;
			ed[p].push_back(i+1);
		}
		dfs(1,0);
	} 
	return 0;
} 
