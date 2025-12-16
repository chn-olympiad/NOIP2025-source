#include<bits/stdc++.h>
using namespace std;
int n,m;
long long c,t,a[550000],b[550000],ans,f[550000];
struct ggb{
	int xb,yj,jg;
	double xj;
}s[550000];
bool cmp(ggb ls1,ggb ls2)
{
	if(ls1.xj==ls2.xj&&ls1.yj==ls2.yj) return ls1.xb<ls2.xb;
	if(ls1.xj==ls2.xj) return ls1.yj>ls2.yj;
	return ls1.xj>ls2.xj;
}
void dfs(int d)
{
	if(d==n+1)
	{
		
		for(int i=1;i<=n;i++) s[i].xj=(double(a[i])/double(b[i])),s[i].xb=i,s[i].yj=a[i],s[i].jg=b[i];
		sort(s+1,s+n+1,cmp);
		long long js=m,sum1=0,maxx=0;		
		for(int i=1;i<=n;i++)
		{
			if(js>=s[i].jg)
			{
				sum1+=s[i].yj;
				js-=s[i].jg;
			}
			if(js==0) break;
		}
		for(int l=m;l>=1;l--) f[l]=0;
		for(int i=1;i<=n;i++)
			for(int l=m;l>=b[i];l--)
				f[l]=max(f[l],f[l-b[i]]+a[i]),maxx=max(maxx,f[l]);
		if(maxx==sum1) ans++;
		return;
	}
	b[d]=1;
	dfs(d+1);
	b[d]=2;
	dfs(d+1);
	b[d]=0;
}
long long mypow(int a,int b,int mod)
{
	long long sum1=1,ans1=2;
	while(b!=0)
	{
		if(b&1) sum1*=ans1;
		ans1=ans1*ans1;
		b>>=1; 
		ans1%=mod,sum1%=mod;
	}
	return sum1%=mod;
}
int main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>c>>t;
	while(t--)
	{
		ans=0;
		cin>>n>>m;
		for(int i=1;i<=n;i++) cin>>a[i];
		sort(a+1,a+n+1);
		if(c<=5)
		{
			for(int i=1;i<=n;i++) b[i]=0;
			dfs(1);
			cout<<ans<<endl;
		}
		else cout<<mypow(2,n,998244353)<<endl;	
	}
	return 0;
}
