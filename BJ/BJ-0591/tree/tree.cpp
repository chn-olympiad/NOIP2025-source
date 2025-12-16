#include <bits/stdc++.h>
#define ll long long
using namespace std;
const int N=8005;
queue<int>q;
vector<int>a[N];
int fa[N],s[N];
bool v[N],vv[N];
int n,m;
int gtmx(int a,int b)
{
	if(a>b)
		return a;
	return b;
}
void dfs(int x)
{
	for(int i=0;i<a[x].size();i++)
	{
		int y=a[x][i];
		if(y==fa[x])
			continue;
		if(s[y]!=s[N-1])
		{
			v[s[y]]=1;
			dfs(y);
		}
	}
}
int main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int T;
	cin>>T;
	while(T--)
	{
		memset(s,0x3f,sizeof(s));
		memset(v,0,sizeof(v));
		memset(vv,0,sizeof(vv));
		memset(fa,0,sizeof(fa));
		for(int i=0;i<N;i++)
			a[i].clear();
		cin>>n>>m;
		for(int i=2;i<=n;i++)
		{
			cin>>fa[i];
			a[i].push_back(fa[i]);
			a[fa[i]].push_back(i);
		}
		for(int i=2;i<=n;i++)
			if(a[i].size()==1)
				q.push(i),vv[i]=1;
		int cnt=0;
		while(!q.empty())
		{
			int x=q.front();
			q.pop();
			cnt++;
			if(x==1)
				break;
			memset(v,0,sizeof(v));
			dfs(x);
			for(int i=0;i<=n;i++)
				if(!v[i])
				{
					s[x]=i;
					break;
				}
		}
		while(cnt!=n)
		{
			//cout<<cnt<<"\n";
			//if(cnt>=10000)
			//	return 0;
			for(int i=1;i<=n;i++)
			{
				if(vv[i])
					continue;
				bool f=1;
				int maxx=-1;
				for(int j=0;j<a[i].size();j++)
				{
					int y=a[i][j];
					if(y==fa[i])
						continue;
					if(s[y]==s[N-1])
					{
						f=0;
						break;
					}
					maxx=gtmx(maxx,s[y]);
				}
				if(f)
				{
					s[i]=maxx+1,vv[i]=1,cnt++;
					//q.push(i);
				}
			}
		}
		ll sum=0;
		for(int i=1;i<=n;i++)
		{
			//cout<<s[i]<<" ";
			memset(v,0,sizeof(v));
			dfs(i);
			for(int j=0;j<=n;j++)
				if(!v[j])
				{
					sum+=j;
					break;
				}
		}
		cout<<sum<<"\n";
	}
	return 0;
}
