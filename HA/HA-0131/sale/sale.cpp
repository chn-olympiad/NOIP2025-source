#include<bits/stdc++.h>
using namespace std;
const int maxn=5e4+10;
const int mod=998244353;

int C,T;
int n,m,ans;
int a[maxn],w[maxn];
struct node{
	double val;
	int id;
}v[maxn];
bool cmp(node x,node y)
{
	if(x.val!=y.val)return x.val>y.val;
	if(a[x.id] != a[y.id])return a[x.id]>a[y.id];
	return x.id<y.id;
}
int f[2*maxn];

int find()
{
	for(int i=1;i<=m;i++)f[i]=0;
	for(int i=1;i<=n;i++)
	{
		for(int j=m;j>=w[i];j--)
		{
			f[j] = max(f[j],f[j-w[i]]+a[i]);
		}
	}
	return f[m];
}
bool check()
{
	int nowmax=0,rest=m;
	sort(v+1,v+n+1,cmp);

	for(int i=1;i<=n;i++)
	{
		int id=v[i].id;
		
	//	cout<<id<<" "<<v[i].val<<" ";
		
		if(rest>=w[id])
		{
			rest-=w[id];
			nowmax += a[id];
		}
		
	}
	
//	cout<<"\n";
	
	int k=find();
	
//	for(int i=1;i<=n;i++)cout<<w[i]<<" ";
	
	//cout<<"\n";
//	cout<<nowmax<<" "<<k<<"\n";
	return nowmax>=k;
}
void dfs(int now)
{
	if(now==n)
	{
		if(check())
		{
			ans=(ans+1)%mod;
		}
		return ;
	}
	w[now+1] = 1;
	v[now+1].val = 1.0*a[now+1];	
	dfs(now+1);
	
	w[now+1] = 2;
	v[now+1].val = 1.0*a[now+1]/2.0;
	dfs(now+1);
}
void init()
{
	ans=0;
	for(int i=1;i<=n;i++)
	{
		v[i].id=i;
	}
}
int main()
{
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>C>>T;
	while(T--)//clear
	{
		cin>>n>>m;
		init();
		for(int i=1;i<=n;i++)
		{
			cin>>a[i];
		}	
		dfs(0);
		cout<<ans<<"\n";
	}
	return 0;
}
