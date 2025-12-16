#include<bits/stdc++.h>
using namespace std;
int t,n,m,p[8005],d[8005],siz[8005],maxx;
long long ans;
vector<int> mp[8005];
void count(int x)
{
	maxx=max(maxx,d[x]+1);
	for(int i=0;i<mp[x].size();i++)
		d[mp[x][i]]=d[x]+1,count(mp[x][i]),siz[x]+=siz[mp[x][i]]+1;
}
void init()
{
	cin>>n>>m;
	maxx=-1;ans=0;
	for(int i=1;i<=n;i++)
	{
		d[i]=0;siz[i]=0;
		mp[i].clear();
	}
	for(int i=2;i<=n;i++)
	{
		cin>>p[i];
		mp[p[i]].push_back(i);
	}
}
void add(int x,int val)
{
	//cout<<x<<" "<<ans+val+1<<endl;
	ans+=val+1;
	int maxx=-1,maxn;
	for(int i=0;i<mp[x].size();i++)
		if(maxx<siz[mp[x][i]]) maxx=siz[mp[x][i]],maxn=mp[x][i];
	if(maxx!=-1)
		add(maxn,maxx);
}
void dfs(int x)
{
	int maxx=-1,maxn;
	if(!mp[x].size())
	{
		ans++;
		return;
	}
	for(int i=0;i<mp[x].size();i++)
		if(maxx<siz[mp[x][i]]) maxx=siz[mp[x][i]],maxn=mp[x][i];
	if(maxx==-1) return;
	ans+=maxx+2;add(maxn,maxx);
	for(int i=0;i<mp[x].size();i++)
		if(mp[x][i]!=maxn) dfs(mp[x][i]);
}
int main()
{
	//freopen("tree5.in","r",stdin);
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	ios::sync_with_stdio(false);
	cin>>t;
	while(t--)
	{
		init();
		count(1);
		dfs(1);
		cout<<ans<<endl; 
	}
	return 0;
}
