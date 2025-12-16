#include<bits/stdc++.h>
using namespace std;
const int maxn=50000+33;
const long long cstn=18014398509481984;
long long a[maxn],ans[maxn*2],b[maxn*2];//b=max
int n;long long m;
long long quyu(int y)
{
	if(y/1024>cstn)
	{
		for(int i=1;i<=5;i++)
		{
			y-=cstn*2;
		}
	}
	return y;
}
long long chuli(int x,long long y,long long aa)
{
	if(x*(y/1024)>cstn)
	{
		long long sum;
		for(int i=1;i<=5;i++)
		{
			sum=x*y;
			if(y>cstn*2)
			{
				y-=cstn*2;
			}
			else
			{
				sum-=cstn*2;
			}
		}
		sum=min(sum,x*y);
	}
	return (x*y)^aa;
}
int ls(int x)
{
	return x*=2;
}
int rs(int x)
{
	return x=x*2+1;
}
void f(int x)
{
	ans[x]=ans[ls(x)]+ans[rs(x)];
}
void push_up(int x)
{
	f(ls(x));
	f(rs(x));
}
void build(int l,int r,int x)
{
	if(l==r)
	{
		b[x]=a[l];
		ans[x]=a[l];
		return;
	}
	int mid=(l+r)/2;
	build(l,mid,ls(x));
	build(mid+1,r,rs(x));
	f(x);
	b[x]=max(ans[x],quyu(max(b[rs(x)],b[ls(x)])));
}
long long summ=-cstn;
long long digui(int la,int ra,int l,int r,int x)
{
	if(la<=l&&ra>=r)
	{
		return b[x];
	}
	int mid=(l+r)/2;
	if(la>l)
	{
		return digui(la,ra,mid+1,r,rs(x));
	} 
	if(ra<r)
	{
		return digui(la,ra,l,mid,ls(x));
	} 
}
void jihaode(int la,int ra,int l,int r,int x,int i)//求一堆区间里的极好区间里的i最大值 
{
	if(l>i||r<i){
		return;
	}
	if(la<=l&&r<=ra) 
	{
		summ=max(summ,b[x]);
		return;
	}
	int mid=(l+r)/2;
	if(ra>mid)
	{
		if(ra>=r&&la<mid)//rs被包 
		{
			summ=max(summ,b[rs(x)]+digui(la,mid,l,mid,ls(x)));
		}
		jihaode(la,ra,mid+1,r,rs(x));
	}
	if(la<=mid)
	{
		if(la<=l&&ra>mid)//ls
		{
			summ=max(summ,b[ls(x)]+digui(mid+1,ra,mid+1,r,rs(x)));
		}
		jihaode(la,ra,l,mid,ls(x));
	}
	cout<<summ;
	return ;
}
int main()
{
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	cin>>n;
	for(int i=1;i<=n;i++)
	{
		cin>>a[i];
	}
	build(1,n,1);
	for(int i=1;i<=n;i++)
	{
		jihaode(1,n,i,i,1,i);
	}
	return 0;
}
