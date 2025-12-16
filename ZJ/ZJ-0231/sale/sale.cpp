#include<bits/stdc++.h>
using namespace std;
#define LL long long
#define fre {freopen("sale.in","r",stdin);freopen("sale.out","w",stdout);}
LL c,T,n,m,a[10050],f[20050],p=998244353,sum=0,jc[20050];
bool cmp(LL a,LL b)
{
	return a>b;
}
LL ksm(LL x,LL k)
{
	LL ans=1;
	while(k)
	{
		if(k&1) ans=(ans*x)%p;
		x*=x;x%=p;
		k>>=1;
	}
	return ans;
}
signed main()
{
	ios::sync_with_stdio(false);
	cin.tie(0);cout.tie(0);
	fre;
	cin>>c>>T;
	while(T--)
	{
		cin>>n>>m;
		memset(f,0,sizeof f);
		for(LL i=1;i<=n;++i) {cin>>a[i];a[i]*=10;}
		sort(a+1,a+1+n,cmp);
		LL js=m/2;
		if(m%2==0) --js;
		jc[0]=1,sum=0;
		for(LL i=1;i<=n+5;++i) jc[i]=(jc[i-1]*i)%p;
		for(LL i=js+1;i<=n-2;++i)
		{
			if(m<=i-1) break;
			LL x=m-i-1,y=2*i-m,x1=m-i,y1=i*2-1-m;
			LL jc1=0,jc2=0;
			if(x>=0&&y>=0) jc1=jc[i-1]*ksm(jc[x]*jc[i-1-x]%p,p-2)%p;
			if(x1>=0&&y1>=0) jc2=jc[i-1]*ksm(jc[x1]*jc[i-1-x1]%p,p-2)%p;
			jc1=jc1*ksm(2,n-i-2)%p,jc2=jc2*ksm(2,n-i-2)%p;
			//cout<<jc1<<" "<<jc2<<endl;
			sum+=jc2*8;
			if(a[i]>a[i+1]+a[i+2]&&a[i]/2<a[i+1]) sum+=jc1*6;
			else sum+=jc1*8;
		}
		/*LL i=n-1;
		if(m>i-1)
		{
			LL x=m-i-1,y=2*i-m,x1=m-i,y1=i*2-1-m;
			LL jc1=0,jc2=0;
			if(x>=0&&y>=0) jc1=jc[i-1]*ksm(jc[x]*jc[i-1-x]%p,p-2)%p;
			if(x1>=0&&y1>=0) jc2=jc[i-1]*ksm(jc[x1]*jc[i-1-x1]%p,p-2)%p;
			//cout<<jc1<<" "<<jc2<<endl;
			sum+=jc2*4;
			if(a[i+1]<a[i]&&a[i+1]>a[i]/2) sum+=jc1*2;
			else sum+=jc1*4;
		}
		i=n;
		if(m>i-1)
		{
			LL x=m-i-1,y=2*i-m,x1=m-i,y1=i*2-1-m;
			LL jc1=0,jc2=0;
			if(x>=0&&y>=0) jc1=jc[i-1]*ksm(jc[x]*jc[i-1-x]%p,p-2)%p;
			if(x1>=0&&y1>=0) jc2=jc[i-1]*ksm(jc[x1]*jc[i-1-x1]%p,p-2)%p;
			sum+=jc1+jc2;
		}*/
		cout<<sum<<endl;
	}
	return 0;
}
