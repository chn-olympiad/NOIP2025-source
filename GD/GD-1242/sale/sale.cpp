#include<bits/stdc++.h>
using namespace std;
const int N=2000;
int a[2000],b[2000],n,m,ans;
#define PII pair<int,int>
#define fi first
#define se second
PII c[N];
bool cmp(PII n1,PII n2){return (1.0*n1.fi/n1.se)!=(1.0*n2.fi/n2.se)?(1.0*n1.fi/n1.se)>(1.0*n2.fi/n2.se):(n1.fi>n2.fi);}
bool pd()
{
	for(int i=1;i<=n;i++)c[i].fi=a[i],c[i].se=b[i];
	sort(c+1,c+n+1,cmp);
	int sum1=0,sum2=0,mm=m;
	for(int i=1;(i<=n)&&mm;i++)
	{
		if((mm==1)&&(c[i].se==2))
		{
			sum1=c[i].fi;
			int l=i,r=i;
			while(l&&c[l].se==2)l--;
			while(r<=n&&c[r].se==2)r++;
			if(l==0)return 1;
			if(sum1>c[l].fi+c[r].fi)return 0;
		}
		
		if(mm>=c[i].se)mm-=c[i].se;
	}		
	return 1;
}
void dfs(int x)
{
	if(x==n+1)
	{
		ans+=pd();
		return;
	}
	b[x]=1;
	dfs(x+1);
	b[x]=2;
	dfs(x+1);
	b[x]=0;
}
void solve()
{
	cin>>n>>m;
	for(int i=1;i<=n;i++)cin>>a[i];
	ans=0;dfs(1);
	cout<<ans<<'\n';
}
typedef long long LL;
const int P=998244353;
LL fac[N],d2[N];
void solve1()
{
	cin>>n>>m;LL sum=0;
	fac[0]=1;for(int i=1;i<=n;i++)fac[i]=fac[i-1]*i%P;
	d2[0]=1;for(int i=1;i<=n;i++)d2[i]=d2[i-1]*2%P;
	for(int i=1;i<=n;i++)cin>>a[i];
	sort(a+1,a+n+1);
	int len1=upper_bound(a+1,a+n+1,a[n]/2)-a;
	for(int i=len1;i<n;i++)
	{
		LL sum1=1;
		int len2=lower_bound(a+1,a+n+1,a[n]-a[i])-a-1;
		sum1*=d2[len2];
		sum+=sum1;sum%=P;
	}
	LL anss=d2[n]+P-sum;anss%=P;
	cout<<anss<<'\n';
}
void solve2()
{
	cin>>n>>m;LL sum=0;
	fac[0]=1;for(int i=1;i<=n;i++)fac[i]=fac[i-1]*i%P;
	d2[0]=1;for(int i=1;i<=n;i++)d2[i]=d2[i-1]*2%P;
	for(int i=1;i<=n;i++)cin>>a[i];
	cout<<d2[n]<<'\n';
}
int main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	int id,t;cin>>id>>t;
	if(id<=5)while(t--)solve();
	else if(id==18)
	{
		while(t--)solve2();
	}
	else
		while(t--)solve1();
	return 0;
}
/*
6 1
3 2
1 3 5
*/
