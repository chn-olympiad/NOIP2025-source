#include<bits/stdc++.h>
using namespace std;
int T,n,m,head[8005],cnt,a[8005],si[8005];
long long ans;
bool b[8005];
struct N
{
	int to,next;
}t[8005];
void add(int x,int y)
{
	t[++cnt].to=y;
	t[cnt].next=head[x];
	head[x]=cnt;
}
void dfs(int x,int d)
{
	b[x]=1;
	if(d==1)
	{
		a[x]=si[x];
		ans+=a[x]+1;
		if(si[x]>0) ans++;
		return;
	}
	for(int i=head[x];i;i=t[i].next)
	{
		int y=t[i].to;
		if(b[y]==1) continue;
		dfs(y,d+1);
		a[x]=max(a[x],a[y]+1);
	}
	ans+=a[x]+1;
}
int main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin>>T;
	while(T--)
	{
		cin>>n>>m;
		cnt=ans=0;
		for(int i=1;i<=n;i++) head[i]=si[i]=b[i]=0;
		for(int i=2;i<=n;i++)
		{
			int x;
			cin>>x;
			si[x]++;
			add(x,i);
		}
		dfs(1,0);
		cout<<ans<<'\n';
	}
	return 0;
}
