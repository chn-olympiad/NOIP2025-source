#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=1e5+7;
struct NN{
	int x,y,s;
}a[N];
int n,m,l=0,ans=0,b[N<<1],cntb=0,cntc,c[N<<1],sub[N<<1],suc[N<<1];
int cmp(NN x,NN y)
{
	if(x.s==y.s) return x.x>y.x;
	return x.s<y.s;
}
int cmp2(NN x,NN y)
{
	if(x.x==y.x) return x.y<y.y;
	return x.x<y.x;
}
signed main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	bool p0=1,p1=1;
	for(int i=1;i<=n;i++)
	{
		cin>>a[i].x>>a[i].y;
		if(a[i].x!=a[i].y) p0=0;
		if(a[i].x<a[i].y) p1=0;
		a[i].s=a[i].x+a[i].y;
		l+=a[i].s;
	}
	sort(a+1,a+n+1,cmp);
	if(p1&&n>1000)
	{
		int sum=0;
		ans=m/a[1].s*2;
		for(int i=1;i<=n;i++)
		{
			sum+=a[i].s;
			if(m-sum>=0) ans=max(ans,(m-sum)/a[1].s*2+i);
			else 
			{
				sum+=a[i].x;
				if(m-sum>=0) ans=max(ans,(m-sum)/a[1].s*2+i);
			}
		}
		cout<<ans;
		return 0;
	}
	if(p0&&n>1000)
	{
		for(int i=1;i<=n;i++)
		{
			b[2*i-1]=a[i].x;
			b[2*i]=a[i].y;
		}
		sort(b+1,b+2*n+1);
		int sum=0;
		ans=m/a[1].s*2;
		for(int i=1;i<=2*n;i++)
		{
			sum+=b[i];
			if(m-sum>=0) ans=max(ans,max(0ll,(m-sum))/a[1].s*2+i);
		}
		cout<<ans;
		return 0;
	}
	for(int i=1;i<=n;i++)
	{
		if(a[i].x<=a[i].y)
		{
			b[++cntb]=a[i].x;
			b[++cntb]=a[i].y;
		}
		else  
		{
			c[++cntc]=a[i].x;
			c[++cntc]=a[i].y;
		}
	}
	sort(b+1,b+cntb+1);
	for(int i=1;i<=2*n;i++) sub[i]=sub[i-1]+b[i];
	for(int i=1;i<=2*n;i++) suc[i]=suc[i-1]+c[i];
	ans=m/a[1].s*2;
	for(int i=0;i<=cntb;i++)
	{
		for(int j=0;j<=cntc;j++)
		{
			if(m-sub[i]-suc[j]>=0) ans=max(ans,max(0ll,(m-sub[i]-suc[j]))/a[1].s*2+i+j);
		}
	}
	cout<<ans;
	return 0;
} 
