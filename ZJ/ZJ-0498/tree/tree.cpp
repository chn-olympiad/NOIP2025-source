#include<bits/stdc++.h>
using namespace std;
const int N=1e5+10;
int T,n,m,a[N],ans=0,sum,vis[N];
vector<int>v[N];
set<int>q[N];
void summ(int x){
	q[x].clear();
	for(int i=0;i<=n;i++)vis[i]=0;
	q[x].insert(a[x]);
	for(int i=0;i<v[x].size();i++)
	{
		int to=v[x][i];
//		cout<<to<<endl;
		summ(to);
		set<int>::iterator it=q[to].begin();
		for(;it!=q[to].end();it++)
		{
			q[x].insert(*it);
		}
	}
	set<int>::iterator it=q[x].begin();
	for(;it!=q[x].end();it++)vis[*it]=1;
	for(int i=0;i<=n;i++)if(!vis[i]){
		sum+=i;break;
	}
	return;
}
void dfs(int x){
	if(x==n+1)
	{
		sum=0;
		summ(1);
		ans=max(ans,sum);
		return;
	}
	for(int i=0;i<n;i++)
	{
		a[x]=i;
		dfs(x+1);
	}
	return;
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin>>T;
	while(T--)
	{
		ans=0;
		for(int i=1;i<=n;i++)v[i].clear();
		cin>>n>>m;
		for(int i=2;i<=n;i++)
		{
			int d;
			cin>>d;
			v[d].push_back(i);
		}
		dfs(1);
		cout<<ans<<endl;
	}
	return 0;
}
