#include<bits/stdc++.h>
using namespace std;
int c,t,maxn=-1,ans=0;
struct k
{
	int sum;
	double x,y;
}a[20001];
bool cmp1(k a,k b)
{
	if(a.y!=b.y)
	{
		return a.y>b.y;
	}
	else if(a.x!=b.x) return a.x>b.x;
	else return a.sum<b.sum;
}
bool cmp2(k a,k b) {return a.sum<b.sum;}
bool cmp3(k a,k b)
{
	return a.x>b.x;
}
const long long Mod=998244353;
int v[10001];
int maxb(int n,int m)
{
	memset(v,0,sizeof(v));
	for(int i=1;i<=n;i++)
	{
		for(int x=m;x>=a[i].x/a[i].y;x--)
		{
			v[x]=max(v[x],v[x-int(a[i].x/a[i].y)]+int(a[i].x));
		}
	}
	return v[m];
}
void dfs1(int n,int dep,int m)
{
	if(dep==n+1)
	{
		sort(a+1,a+n+1,cmp1);
		int num1=0,i=1,h=m,num2=0;
		while(h>0&&i<=n)
		{
			if(h>=a[i].x/a[i].y) num1+=a[i].x,h-=a[i].x/a[i].y;
			i++;
		}
		sort(a+1,a+n+1,cmp3);
		num2=maxb(n,m);
		if(num1==num2) ans+=1%Mod;
		sort(a+1,a+n+1,cmp2);
		return;
	}
	a[dep].y=a[dep].x;
	dfs1(n,dep+1,m);
	a[dep].y=a[dep].x/2;
	dfs1(n,dep+1,m);
	return;
}
void P(int n)
{
	long long cnt=1;
	for(int i=1;i<=n;i++) ans=ans*2%Mod;
	cout<<ans<<endl;
	return;
}
int main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>c>>t;
	for(int q=0;q<t;q++)
	{
		int n,m;
		bool xp=1;
		cin>>n>>m;
		ans=0;
		memset(a,0,sizeof(a));
		for(int i=1;i<=n;i++)
		{
			cin>>a[i].x;
			a[i].sum=i;
			if(a[i].x!=a[i-1].x) xp=0;
		}
		if(xp)
		{
			P(n);
			continue;
		}
		dfs1(n,1,m);
		cout<<ans<<endl;
	}
	return 0;
}
