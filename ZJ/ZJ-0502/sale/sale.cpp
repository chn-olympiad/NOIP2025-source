#include<bits/stdc++.h>
#define int long long
using namespace std;
int c,T,n,m,f[10001],g[10001],h[10001],a[10001];
const int mod=998244353;
struct node
{
	int a,b;
	double c;
}x[5005];
bool cmp(node d,node e)
{
	return d.c>e.c||(d.c==e.c&&d.a>e.a);
}
int ksm(int base,int power)
{
	int sum=1;
	while(power)
	{
		if(power%2==1)sum=sum*base%mod;
		base=base*base%mod;
		power>>=1;
	}
	return sum%mod;
}
bool check()
{
	for(int i=1;i<=n;i++)
	{
		x[i].c=x[i].a*1.0/x[i].b;
	}
	sort(x+1,x+n+1,cmp);
	int ans1=0,ans2=0,mm=m;
	for(int i=1;i<=n;i++)
	  if(x[i].b<=mm)mm-=x[i].b,ans1+=x[i].a;
	memset(f,0,sizeof(f));
	for(int i=1;i<=n;i++)
	  for(int j=m;j>=x[i].b;j--)
	    f[j]=max(f[j],f[j-x[i].b]+x[i].a);
	ans2=f[m];
	return ans1==ans2;
}
void solve1()
{
	cin>>n>>m;
	if(m==2*n-1)
	{
		cout<<ksm(2,n)%mod<<endl;
		return ;
	}
	for(int i=1;i<=n;i++)cin>>h[i];
	int ans=0;
	memset(g,0,sizeof(g));
	while(!g[0])
	{
		int j=n;
		while(g[j]==1)g[j]=0,j--;
		g[j]=1;
		for(int i=1;i<=n;i++)
		  x[i].b=g[i]+1,x[i].a=h[i];
		if(check())
		{
			ans++;
			if(ans>=998244353)ans-=998244353;
		}
	}
	cout<<ans<<endl;
	return ;
}
int A(int x,int y)
{
	int sum=1;
	if(x==0)return 1;
	if(y==0)return 1;
	if(x>=y||x<0)return 0;
	for(int i=y;i>=y-x+1;i--)
	  sum=sum*i%mod;
	return sum;
}
//correct
void solve()
{
	cin>>n>>m;
	for(int i=1;i<=n;i++)cin>>a[i];
	sort(a+1,a+n+1);
	int ans=0;
	for(int i=1;i<=n;i++)
	{
		if(n-i>=m)continue;
		int l=i+1,r=n,num=a[i]*2-1;
		//from i+1 to n find the min num >=a[i]*2-1
		while(l<=r)
		{
			int mid=(l+r)/2;
			if(a[mid]<num)l=mid+1;
			else r=mid-1;
		}
//		cout<<l<<endl;
//		l--;
//		cout<<ll<<endl;
		for(int k=i+1;k<=l;k++)
		{
			if(double(a[i]/1.0)<=double(a[k]/2.0))continue;
			int ll=1,rr=i-1,numm=a[k]/2;
			while(ll<=rr)
			{
				int mid=(ll+rr)/2;
				if(a[mid]<numm)ll=mid+1;
				else rr=mid-1;
			}
//			cout<<i<<' '<<k<<' '<<ll<<endl;
			if((n-k)*2+(k-i+1)<m)break;//111112222
			ans=(ans+ksm(2,ll-1)*A(m-(k-i+1)-(n-k),n-k)%mod)%mod;
//			cout<<i<<' '<<k<<' '<<ans<<endl;//ÌîµÄ Ê£ÏÂµÄ 
		}
//		cout<<ans<<endl;
		//k from l+1 to r
		//2^i*P(n-k+1,m-1-);
	}
	cout<<(ksm(2,n)-ans+mod)%mod<<endl;
	return;
}
signed main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>c>>T;
	if(c<=5&&c!=0)while(T--)solve1();
	else
	{
		while(T--)solve();
	}
}
