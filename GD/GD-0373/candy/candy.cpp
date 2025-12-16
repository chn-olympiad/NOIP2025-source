#include<bits/stdc++.h>
#define int long long
using namespace std;
int read()
{
	int tmp=0,f=1;
	char c=getchar();
	while(c<'0'||c>'9')
	{
		if(c=='-')
		{
			f*=-1;
		}
		c=getchar();
	}
	while(c>='0'&&c<='9')
	{
		tmp=(tmp<<1)+(tmp<<3)+c-'0';
		c=getchar();
	}
	return tmp*f;
}
struct CANDY
{
	int u;
	int v;
	int mi;
	int ma;
}ca[1000001];
int n,m;
int msum=LONG_LONG_MAX;
vector<int> a;
int b[1000001];
int sum[1000001];
int ans;
int fro;
int BIN_SEA(long double tar)
{
	int l=0,r=n+1;
	while(l+1<r)
	{
		int mid=(l+r)>>1;
		if(b[mid]<=tar)
		{
			l=mid;
		}
		else
		{
			r=mid;
		}
	}
	return l;
}
int BIN_SEA2(int tar)
{
	int l=0,r=n;
	while(l+1<r)
	{
		int mid=(l+r)>>1;
		if(sum[mid]<=tar)
		{
			l=mid;
		}
		else
		{
			r=mid;
		}
	}
	return l;
}
signed main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	n=read(),m=read();
	for(int i=1;i<=n;i++)
	{
		ca[i].u=read(),ca[i].v=read();
		ca[i].mi=min(ca[i].u,ca[i].v);
		ca[i].ma=max(ca[i].u,ca[i].v);
		int tmp=ca[i].u+ca[i].v;
		if(tmp<msum)
		{
			msum=tmp;
			a.clear();
			a.push_back(i);
		}
		else if(tmp==msum)
		{
			a.push_back(i);
		}
	}
	for(int i=1;i<=n;i++)
	{
		b[i]=ca[i].u;
	}
	sort(b+1,b+1+n);
	for(int i=1;i<=n;i++)
	{
		sum[i]=sum[i-1]+b[i];
	}
	for(int i=0;i<a.size();i++)
	{
		int to=a[i],tmp=0,p=0,lst=m;
		long double mid=1.0*(ca[to].u+ca[to].v)/2.0;
		p=BIN_SEA(mid);
		if(sum[p]>lst)
		{
			ans=max(ans,BIN_SEA2(lst));
			continue;
		}
		tmp+=p;
		lst-=sum[p];
		tmp+=2*(lst/(ca[to].u+ca[to].v));
		lst%=(ca[to].u+ca[to].v);
		tmp+=(lst>=min(ca[to].mi,b[p+1]));
		ans=max(ans,tmp);
	}
	cout<<ans<<endl;
	return 0; 
}
