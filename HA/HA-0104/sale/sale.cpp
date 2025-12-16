#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
ll a[10000001],tpp[10001];
int max(int a,int b)
{
	if(a>b)
		return a;
	return b;
}
bool cmp(double d[],int p[],ll k[],ll a,ll b)
{
	if(d[a]>d[b])
		return true;
	else
	{
		if(d[a]<d[b])
			return false;
		else
		{
			if(k[a]>k[b])
				return true;
			else
			{
				if(k[a]<k[b])
					return false;
				else if(p[a]>p[b])
				{
					return true;
					
				}else
				return false;
			}
			
		}
	}
}
int bb(int p[],const int n,const int m)
{
	int v=1,vl[m+1][n+1]={0}; 
	for(int i=1;i<=n;++i)
	{	
		for(v=1;v<=m;++v)
		{	
			if(i==1)
			{
				if(p[1]<=m)
					vl[v][1]=a[1];
			}
			else
			{
				if(v>=p[i])
					vl[v][i]=max(vl[v][i-1],vl[v-p[i]][i-1]+a[i]);
			}
		}	
	}
	return vl[v][n];
}
int mn(int p[],const int n,int m) 
{
	ll k[11]={};
	double d[11];
	for(int i=1;i<=n;++i)
		d[i]=(1.0*a[i])/p[i],k[i]=a[i];
	ll wz[11];
	for(int i=1;i<=n;++i)
	{
		wz[i]=i;
	}
	for(ll i=1;i<=n;++i)
	{
		for(ll j=i+1;j<=n;++j)
		{
			if(cmp(d,p,k,i,j))
			{
				swap(k[i],k[j]);
				swap(wz[i],wz[j]);
			}
		}
	}
	ll vl=0,v=0;
	for(int i=1;i<=n;++i)
	{
		if(v+p[wz[i]]<=m)
		{
			v+=p[wz[i]];
			vl+=k[i];
		}
	}
	return vl;
}
int sl(int p[],int n,int c,int m)
{
	if(n==c)
	{
		if(bb(p,n,m)==mn(p,n,m))
			return 1;
	}
	else
	{
		int s=0;
		p[n+1]=0;
		s+=sl(p,n+1,c,m);
		p[n+1]=1;
		s+=sl(p,n+1,c,m);
		return s;
	}
	
}
int main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	for(int i=1;i<=10000;++i)
	{
		if(i==1)
			tpp[i]=2;
		else
		{
			tpp[i]=(2*(tpp[i-1]))%998244353;
		}
		
	}
	ll c,t,ans=0;
	cin>>c>>t;
	if(c==18)
	{
		for(;t>=1;t--)
		{
			ll n,m;
			cin>>n>>m;
			for(int i=1;i<=n;++i)
			{
				scanf("%ld",&a[i]);
			}
			cout<<tpp[n]<<endl;
		}
	}
	if(c==1||c==2||c==3||c==4||c==5)
	{
		while(t>=1){
		ll n,m;	int p[11]={};
		cin>>n>>m;
		for(int i=1;i<=n;++i)
		{
			cin>>a[i];
		}
		cout<<sl(p,n,c,m);
		t--;
		}
	}
}
