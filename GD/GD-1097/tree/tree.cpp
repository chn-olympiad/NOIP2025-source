#include<bits/stdc++.h>
#define int long long
using namespace std;

int t;
int n,m,p[8010];
int maxn[8010],sum[8010],flag[8010];
int ans,s[8010];
vector<int>e[8010];

void dfs1(int k){
	sum[k]=1;
	if(e[k].size()==0) {
		maxn[k]=1;
		return;
	}
	for(int i=0;i<e[k].size();i++){
		int l=e[k][i];
		dfs1(l);
//		cout<<sum[l]<<" ";
		if(sum[l]>=maxn[k]){
			maxn[k]=sum[l];
			flag[k]=i;
		}
		sum[k]+=sum[l];
	}
}

void dfs2(int k){
	if(flag[k]==-1){
		ans++;
		s[k]=0;
		return;
	}
	int l=e[k][flag[k]];
	dfs2(l);
	s[k]=s[l]+sum[k]-maxn[k];
//	cout<<s[k]<<" "<<sum[k]<<" "<<maxn[k]<<endl;
	ans+=s[k]+1;
}

signed main( ){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin>>t;
	while(t--){
		cin>>n>>m;
		for(int i=1;i<=n;i++){
			flag[i]=-1;
		}
		for(int i=2;i<=n;i++) {
			cin>>p[i];
			e[p[i]].push_back(i);
		}
		dfs1(1);
//		for(int i=1;i<=n;i++){
//			cout<<sum[i]<<" "<<maxn[i]<<endl;
//		}
		dfs2(1);
		cout<<ans<<endl;
		ans=0;
		for(int i=1;i<=n;i++) e[i].clear(),sum[i]=maxn[i]=0;
	}
	return 0;
}
/*
2
5 2
1 1 2 2
7 2
1 1 2 2 2 3
*/
