#include<bits/stdc++.h>
using namespace std;
const int Maxn=5e4+10;

struct node{
	double u;
	int y;
	int id;
}b[Maxn];

int c,t,n,m,a[Maxn],w[Maxn],cnt,get,v[Maxn],f=1;
long long maxn=-1;

bool cmp(node x,node y)
{
	if(x.u==y.u)
		return x.y>y.y;
	return x.u>y.u;
}

void toma(long long num,int c)
{
	if(c>m) return;
	if(c==m)
	{
		maxn=max(maxn,num);
		return;
	}
	bool flag=0;
	for(int i=1;i<=n;i++)
		if(!v[i]&&c+w[i]<=m)
		{
			v[i]=1;
			flag=1;
			toma(num+a[i],c+w[i]);
			v[i]=0;
		}
	if(!flag)
	{
		maxn=max(maxn,num);
		return;
	}
	return;
}

void solve()
{
	for(int u=1<<n;u<1<<(n+1);u++)
	{
		for(int i=1;i<=n;i++)
		{
			if((u>>(i-1))%2==1)
				w[i]=2;
			else
				w[i]=1;
			b[i]=(node){double((double)a[i]/w[i]),a[i],i};
			v[i]=0;
		}
		sort(b+1,b+1+n,cmp);
		int mo=m;
		get=0;
		for(int i=1;i<=n;i++)
			if(mo-w[b[i].id]>=0)
				get+=b[i].y,mo-=w[b[i].id];
		maxn=-1;
		toma(0,0);
		if(get==maxn)
			cnt=(cnt+1)%998244353;
	}
	cout<<cnt<<'\n';
}

int main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>c>>t;
	while(t--)
	{
		cin>>n>>m;
		for(int i=1;i<=n;i++)
		{
			cin>>a[i];
			if(a[i]!=a[1])
				f=0;
		}
		if(f)
		{
			cout<<(1<<n)<<'\n';
			continue ;
		}
		cnt=0;
		solve();
	}
	return 0;
}
