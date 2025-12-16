#include <bits/stdc++.h>
using namespace std;
const int N=8010;
int t;
int n,m;
int fa[N];
vector<int> vt[N];
int z[N];
int ans;
int sum=0;
int dfss(int d){
	int k=0;
	for(int i=0;i<vt[d].size();i++){
		int to=vt[d][i];
		k|=dfss(to);
	}
	k|=(1<<z[d]);
//	cout<<k<<'\n';
	for(int i=0;i<=n;i++){
		if((k&(1<<i))==0){
			sum+=i;
			break;
		}
	}
//	cout<<k<<'\n';
	return k;
}
void dfs(int d){
	if(d==n+1){
		sum=0;
		dfss(1);
		ans=max(ans,sum);
		return ;
	}
	for(int i=0;i<n;i++){
		z[d]=i;
		dfs(d+1);
	} 
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin>>t;
	while(t--){
		cin>>n>>m;
		for(int i=1;i<=n;i++) vt[i].clear();
		memset(z,0,sizeof(z));
		memset(fa,0,sizeof(fa));
		for(int i=2;i<=n;i++){
			cin>>fa[i];
			vt[fa[i]].push_back(i);
		}
		ans=0;
		dfs(1);
		cout<<ans<<'\n';
	}
	return 0;
}

