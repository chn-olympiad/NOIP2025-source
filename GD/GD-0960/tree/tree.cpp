#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=8005;
int T,n,a[N],sum,ans;
vector<int>h[N],v[N];
void dfs(int u,int fat){
	v[u].clear();v[u].push_back(a[u]);
	for(int i=0;i<h[u].size();i++){
		int V=h[u][i];
		if(V==fat)continue;
		dfs(V,u);
		for(int j=0;j<v[V].size();j++)v[u].push_back(v[V][j]);
	}
	int lst=0;
	sort(v[u].begin(),v[u].end());
	for(int i=0;i<v[u].size();i++){
		if(i==0||v[u][i]!=v[u][i-1]){
			if(v[u][i]!=lst)break;
			lst++;
		}
	}
	sum+=lst;
	return ;
}
void Dfs(int u){
	if(u==n){
		sum=0;
		dfs(1,-1);
//		if(sum==12){for(int i=1;i<=n;i++)cout<<a[i]<<" ";cout<<"\n";}
		ans=max(ans,sum);
		return ;
	}
	for(int i=0;i<n;i++){
		a[u]=i;
		Dfs(u+1);
	}
	return ;
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin>>T;
	while(T--){
		int x;
		cin>>n>>x;
		for(int i=1;i<=n;i++)h[i].clear();
		for(int i=2;i<=n;i++){
			int fat;cin>>fat;
			h[i].push_back(fat);
			h[fat].push_back(i);
		}
		ans=0;
		Dfs(0);
		cout<<ans<<"\n";
	}
	return 0;
}
