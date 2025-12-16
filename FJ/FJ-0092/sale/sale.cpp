#include<bits/stdc++.h>
#define ll long long
const int mod=998244353;
using namespace std;
int C,t;
int n,m;
struct node
{
	ll x,id;
}a[1000005];
bool cmp(node a,node b)
{
	if(a.x==b.x) return a.id>b.id;
	return a.x<b.x;
}
ll qpow(ll x,ll k)
{
	ll res=1;
	if(k<0) return 1;
	while(k)
	{
		if(k&1) res=res*x%mod;
		x=x*x%mod;
		k>>=1;
	}
	return res;
}
ll ans=0;
ll sum1,sum2;
int c[5005][5005];
ll calc(int x)
{
	ll num1=0,num2=0;
	for(int i =x+1;i<=n;i++)
	{
		if(a[i].x>=a[x].x*2)
		{
			num1++;
		}
		else num2++;
	}
//	cout<<num1<<' '<<m-2<<'\n';
	if(num1>m-2) return 0;
	if(num1==m-2) return 1;
	ll res=1;
	for(int i =1;i<=num1;i++)
	{
		if(i*2+(num1-i)+num2<m-2) continue;
		if(i*2+(num1-i)>m-2) continue;
		res+=c[num1][i]*c[num2][m-2-2*i-(num1-i)];
		res%=mod;
	}
	return res;
}
ll calc2(int x,int y)
{
	for(int i =1;i<x;i++)
	{
		if(a[i].x<a[y].x*2)
		{
			return i-1;
		}
	}
	return x-1;
}
int main()
{
	ios::sync_with_stdio(0);
	cin.tie(0);
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	c[0][0]=1;
	for(int i =1;i<=5000;i++)
	{
		c[i][0]=1;
		for(int j =1;j<=i;j++)
		{
			c[i][j]=(c[i-1][j]+c[i-1][j-1])%mod;
		}
	}
	cin>>C>>t;
	while(t--)
	{
		cin>>n>>m;
		ans=qpow(2,n);
		if(n>300)
		{
			cout<<ans<<'\n';
			continue;
		}
		sum1=0,sum2=0;
		for(int i =1;i<=n;i++)
		{
			cin>>a[i].x;
			a[i].id=i;
		}
		sort(a+1,a+n+1,cmp);
		for(int i =1;i<=n;i++)
		{
			for(int j =1;j<i;j++)
			{
				for(int k =0;k<j;k++)
				{
					if(a[j].x+a[k].x<a[i].x&&a[j].x*2>a[i].x)
					{
						sum1+=calc(i)*qpow(2,calc2(k,j))%mod;
						sum1%=mod;
					}
				}
			}
		}
		cout<<(ans-sum1+mod)%mod<<'\n';
	}
	
	return 0;
}
//#include<bits/stdc++.h>
//#define ll long long
//const int mod=998244353;
//using namespace std;
//int C,t;
//int n,m;
//ll a[1000005];
//struct node
//{
//	int x,v,id;
//}x[1000005];
//int f[15];
//bool cmp(node a,node b)
//{
//	if(a.x*1.0/a.v==b.x*1.0/b.v) 
//	{
//		if(a.x==b.x)  return a.id<b.id;
//		return a.x>b.x;
//	}
//	return a.x*1.0/a.v>b.x*1.0/b.v;
//}
//bool check()
//{
//	memset(f,0,sizeof f);
//	for(int i =1;i<=n;i++)
//	{
//		f[i]=f[i-1];
//		for(int j =m;j>=x[i].x;j--)
//		{
//			f[j]=max(f[j],f[j-x[i].x]+x[i].v);
//		}
//	}
//	sort(x+1,x+n+1,cmp);
//	ll sum=0,val=0;
//	for(int i =1;i<=n;i++)
//	{
//		if(sum+x[i].x<=m)
//		{
//			sum+=x[i].x;
//			val+=x[i].v;
//		}
//	}
//	return f[m]==val;
//}
//int ans=0;
//void dfs(int k)
//{
//	if(k>n)
//	{
//		ans+=check();
//		return;
//	}
//	x[k]={a[k],1,k};
//	dfs(k+1);
//	x[k]={a[k],2,k};
//	dfs(k+1);
//}
//int main()
//{
//	freopen("sale1.in","r",stdin);
////	freopen("sale.out","w",stdout);
//	cin>>C>>t;
//	while(t--)
//	{
//		ans=0;
//		cin>>n>>m;
//		for(int i =1;i<=n;i++)
//		{
//			cin>>a[i];
//		}
//		dfs(1);
//		cout<<ans;
//	}
//	return 0;
//}
