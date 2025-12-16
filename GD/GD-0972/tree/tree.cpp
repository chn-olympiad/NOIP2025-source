# include<bits/stdc++.h>
using namespace std;
int T,n,fa[10001],ans,a[10001],sum,m;
vector<int>son[10001],Dots[10001];
int mex(vector<int>x){
	sort(x.begin(),x.end());
	int pre=0;
	for(int i:x)if(i==pre)pre++;
	return pre;
}
void dfs(int x){
	Dots[x].clear();
	Dots[x].push_back(a[x]);
	for(int i : son[x]){
		dfs(i);
		for(int j : Dots[i])Dots[x].push_back(j);
	}
	sum+=mex(Dots[x]);
}
void sous(int x){
	if(x==n+1){
		sum=0;
		dfs(1);
		ans=max(ans,sum);
		return;
	}
	for(int i = 0;i<n;i++)a[x]=i,sous(x+1);
}
signed main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin>>T;
	while(T--){
		cin>>n>>m,ans=0;
		for(int i=1;i<=n;i++)son[i].clear();
		for(int i=2;i<=n;i++)cin>>fa[i],son[fa[i]].push_back(i);
		sous(1);
		cout<<ans<<"\n";
	}
}
