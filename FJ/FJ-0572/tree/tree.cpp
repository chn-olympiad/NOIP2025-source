#include<bits/stdc++.h>
using namespace std;
int a[1000001];
int b[1000001];
int f[1000001];
int head[1001];
int ne[100001];
int to[10001];
int vv[100001];
int vvv[100001];
int s[100001];
int cnt=1;
int n,m,i,j,t,u;
long long an,ans=0;
void edge(int u,int v)
{
	ne[cnt]=head[u];
	head[u]=cnt;
	to[cnt]=v;
	cnt++;
}
void dfs1(int x)
{
	vvv[s[x]]=1;
	for(int i=head[x];i>0;i=ne[i])
	{
		dfs1(to[i]);
	}
	for(int i=0;i<=n;i++)
	{
		if(vvv[i]==0)
		{
			an+=i;
			break;
		}
	}
}
void dfs(int x)
{
	if(x>n)
	{
		an=0;
	memset(vvv,0,sizeof(vvv));
	dfs1(1);
	if(an>ans)
	{
		ans=an;
	}
	return ;
	}
	for(int i=0;i<n;i++)
	{
		s[x]=i;
		dfs(x+1);
	}
}
int main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
cin>>t;
while(t--)
{
cin>>n>>m;
for(i=2;i<=n;i++)
{
	cin>>u;
	edge(u,i);
}
dfs(1);
cout<<ans<<endl;
ans=0,cnt=1;
if(m==1)
{
	cout<<n+1<<endl;
	continue;
}
}
}
