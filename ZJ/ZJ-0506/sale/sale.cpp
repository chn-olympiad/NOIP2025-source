#include<bits/stdc++.h>
using namespace std;
#define int long long
const int MAXN=5007,MOD=998244353;
int n,m,nans,c[MAXN];
pair<int,int>a[MAXN];
pair<int,pair<int,int> >b[MAXN];
/*

int fpow(int x,int y)
{
	int z=1;
	for(int i=1;i<=y;i++)
	{
		z=z*x%MOD;
	}
	return z;
}
int C(int x,int y)
{
	int z1=1,z2=1;
	for(int i=y;i>=y-x+1;i--)
	{
		z1=z1*i%MOD;
	}
	for(int i=x;i;i--)
	{
		z2=z2*i%MOD;
	}
	return z1*fpow(z2,MOD-2);
}
*/
bool cmp(pair<int,pair<int,int> > x,pair<int,pair<int,int> > y)
{
	return x.first==y.first?(x.first*x.second.second==y.first*y.second.second?x.second.first<y.second.first:x.first*x.second.second>y.first*y.second.second):x.first>y.first;
}
bool iffr(int x,int y,int z1,int z2)
{
		if(a[x].first*z1>a[y].first*z2)
		{
			return true;
		}
		if(a[x].first*z1==a[y].first*z2)
		{
			return a[x].second<a[y].second;
		}
		return false;

}/*
int sans(int x,int y,int z)
{
	if(x-y>=1&&iffr(x+1,z,1,2))
	{
		return 0;
	}
	int fl1=1,fl2=1,p1=-1,p2=-1;
	for(int i=1;i<x;i++)
	{
		if(iffr(i,x,1,2))
		{
			
			p1=i;
		}
		if(iffr(z,i,2,1)&&fl2)
		{
			fl2--;
			p2=i;
		}
	}
	int k1=p1,k2=p2-p1-1,k3=x-p2,k4=z-x-2,k5=n-z;
	int l1=m-k2-2;
	int l2=k1*2+k3-l1;
	if(l2<0||k1>l1)
	{
		return 0;
	}
	cerr<<l2<<" "<<k1+k3<<" "<<k5<<"\n";
	return C(l2,k1+k3)*fpow(2,k5);
}
void mian()
{
	cin>>n>>m;
	for(int i=1;i<=n;i++)
	{
		cin>>a[i].first;
		a[i].second=i;
	}
	sort(a+1,a+n+1,cmp);
	for(int i=1;i<=n;i++)
	{
		for(int j=i+1;j<=n;j++)
		{
			for(int k=j+1;k<=n;k++)
			{
				if(a[j].first+a[k].first<a[i].first&&iffr(j,i,2,1)&&iffr(i,k,1,2))
				{
					cerr<<a[i].first<<" "<<a[j].first<<" "<<a[k].first;
					ans+=sans(i,j,k);
				}
			}
		}
	}
	cout<<ans<<"\n";
}
*/
int dfs(int x,int p,int s)
{
	//cerr<<x<<":"<<p<<","<<c[x]<<"\n";
	if(x>n||p==0)
	{
		return s;
	}
	int d=s;
	d=max(d,dfs(x+1,p,s));
	if(p>=c[x]+1)
	{
		d=max(dfs(x+1,p-c[x]-1,s+a[x].first),d);
	}
	return d;
}
void mian1()
{
	nans=0;
	cin>>n>>m;
	int m3=m,m2;
	for(int i=1;i<=n;i++)
	{
		cin>>a[i].first;
		a[i].second=i;
	}
	int lgx;
	lgx=1<<n;
	for(int i=0;i<lgx;i++)
	{
		m=m2=m3;
		for(int j=0;j<n;j++)
		{
			int k=(i&(1<<j))>>j;
			b[j+1].first=a[j+1].first*2/(k+1);
			b[j+1].second.first=a[j+1].second;
			b[j+1].second.second=k+1;
			c[j+1]=k;
		}
		sort(b+1,b+n+1,cmp);
		int sans=0,ans=0;
		ans=dfs(1,m,0);
		for(int j=1;j<=n&&m2>0;j++)
		{
			if(m2>=b[j].second.second)
			{
				sans+=b[j].first*b[j].second.second/2;
				m2-=b[j].second.second;
			}
		}
		//cerr<<i<<"-"<<ans<<" "<<sans<<"\n";
		if(ans==sans)
		{
			nans++;
		}
	}
	cout<<nans<<"\n";
}
void mian2()
{
	/*cin>>n>>m;
	for(int i=1;i<=n;i++)
	{
		cin>>a[i].first;
		a[i].first*=(-1);
		a[i].second=i;
	}
	sort(a+1,a+n+1);
	for(int i=1;i<=n;i++)
	{
		a[i].first*=(-1);
	}
		for(int j=3;j<=n;j++)
		{
			for(int k=j+1;k<=n;k++)
			{
				if(a[j].first+a[k].first<a[1].first&&iffr(j,1,2,1)&&iffr(1,k,1,2)&&iffr(k,2,1,2))
				{
					ans+=
				}
			}
		}
*/
}
signed main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	int C,T;
	cin>>C>>T;
	while(T--)
	{
		//if(C<=6)
		//{
			mian1();
		//}
		//else if(C<=9)
		//{
		//	mian2();
		//}
	}
	return 0;
}

