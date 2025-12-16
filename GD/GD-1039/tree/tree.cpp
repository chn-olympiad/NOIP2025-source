#include<bits/stdc++.h>
using namespace std;
int T,n,m;
int e[20010],h[20010],ne[20010],idx,son[20010],ans;
void add(int a,int b)
{
	e[++idx]=b;
	ne[idx]=h[a];
	h[a]=idx;
}
void dfs1(int x,int fa)
{
	son[x]=1;
	for(int i=h[x];i;i=ne[i])
	{
		int j=e[i];
		if(j==fa) continue;
		dfs1(j,x);
		son[x]+=son[j];
	}
//	cout<<x<<" "<<son[x]<<'\n';
	return;
}
void dfs2(int x,int fa)
{
	if(x==0) return;
	int maxi=0;
	ans+=son[x];
	for(int i=h[x];i;i=ne[i])
	{
		int j=e[i];
		if(j==fa) continue;
		if(son[maxi]<son[j]) maxi=j;
	}
//	cout<<x<<" ";
	dfs2(maxi,x);
	return;
}
void solve()
{
	idx=ans=0;
	for(int i=1;i<=16000;i++) e[i]=h[i]=ne[i]=0;
	cin>>n>>m;
	for(int i=2;i<=n;i++)
	{
		int p;
		cin>>p;
		add(i,p);
		add(p,i);
	}
	dfs1(1,0);
//	for(int i=1;i<=n;i++) cout<<son[i]<<" ";
//	cout<<'\n';
	dfs2(1,0);
	cout<<ans<<'\n';
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin>>T;
	while(T--)
	{
		solve();
	}
	return 0;
}
