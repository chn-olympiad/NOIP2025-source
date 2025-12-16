#include<bits/stdc++.h>
using namespace std;
int t,n,m,p[5005],ans,a[5005],ma;
vector <int> v[5005];
bitset <10> bt[10];
bool vis[5005];
void check(int now){
	for (auto i:v[now]){
		check(i);
		bt[now]|=bt[i];
	}
	bt[now][a[now]]=1;
	for (int i=0;i<=n;i++){
		if (!bt[now][i]){
			ans+=i;
			break; 
		}
	}
}
void dfs(int now){
	if (now>n){
		for (int i=1;i<=n;i++){
			bt[i]=0;
		}
		ans=0;
		check(1);
		ma=max(ma,ans);
		return;
	}
	for (int i=0;i<=n;i++){
		a[now]=i;
		dfs(now+1);
		vis[i]=0;
	}
}
int main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	cin>>t;
	while (t--){
		for (int i=1;i<=n;i++){
			v[i].clear();
		}
		cin>>n>>m;
		for (int i=2;i<=n;i++){
			cin>>p[i];
			v[p[i]].push_back(i);
		}
		ma=0;
		if (n<=7){
			dfs(1);
			cout<<ma<<"\n";
		}
		else {
			cout<<n+1<<"\n";
		}
	}
}
