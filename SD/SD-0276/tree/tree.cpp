#include<iostream>
#include<cstdio>
#include<vector>
#include<utility>
using namespace std;
int n,m;
int p[8050];
int f[8050];
int s[8050];
vector<int> v[8050];
pair<int,pair<int,int> > zr[8050][805];
int fl[8050][805];
int siz(int x)
{
	for(auto y : v[x]) s[x]+=s[y];
	return s[x];
}
pair<int,pair<int,int> > dfs(int x,int d)
{
	if(fl[x][d]) return zr[x][d];
	pair<int,pair<int,int> > re;
	int sum1=0,sum2=0,sum=0,mx=0,m2=0,m3=0;
	for(auto y : v[x])
	{
		pair<int,pair<int,int> > t=dfs(y,d+1);
		sum2+=t.first;
		sum1+=t.second.first;
		mx=max(mx,t.second.second);
	}
	for(auto y : v[x])
	{
		pair<int,pair<int,int> > t=dfs(y,d+1);
		if(t.second.first==0) sum1=max(sum1,t.second.second);
	}
	for(auto y : v[x])
	{
		pair<int,pair<int,int> > t=dfs(y,0);
		sum+=t.first+t.second.second;
		m2=max(m2,t.second.first);
	}
	if(d*(sum1+1)+sum2+mx+sum1+1>=d*(m2+1)+sum+m2+1)
	{
		re.first=sum2;
		re.second.first=sum1+1;
		re.second.second=mx+sum1+1;
	}
	else
	{
		re.first=sum;
		re.second.first=0;
		re.second.second=m3+m2+1;
	}
	fl[x][d]=1;
	zr[x][d]=re;
	return re;
}
void mn()
{
	cin>>n>>m;
	for(int i=2;i<=n;i++)
	{
		cin>>p[i];
		v[p[i]].push_back(i);
		s[i]=1;
	}
	pair<int,pair<int,int> > ans=dfs(1,0);
	cout<<ans.first+ans.second.second<<'\n';
	for(int i=1;i<=n;i++)
	{
		v[i].clear(),f[i]=0,s[i]=0;
		for(int j=0;j<=m;j++) fl[i][j]=0;
	}
}
int main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int t;
	cin>>t;
	while(t--) mn();
	return 0;
}
