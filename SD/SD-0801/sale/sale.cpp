#include<bits/stdc++.h>
#define int long long
using namespace std;
const int p=998244353;
int ctyp,tt,n,m,a[1000009],ans,t[1000009],inv[1000009];
bool cmp(int x,int y)
{
	return x>y;
}
int power(int x,int y)
{
	if(y<0)
	{
		return 0;
	}
	if(y==0)
	{
		return 1;
	}
	int mid=power(x,y>>1)%p;
	mid=mid*mid%p;
	if(y&1)
	{
		mid=mid*x%p;
	}
	return mid;
}
int c(int x,int y)
{
	if(x<0||y<0||x<y)
	{
		return 0;
	}
	return t[x]*inv[y]%p*inv[x-y]%p;
}
int finda(int x)
{
	int l=0,r=n,re=0;
	while(l<=r)
	{
		int mid=(l+r)>>1;
		if(a[mid]*2>x)
		{
			re=mid;
			l=mid+1;
		}
		else
		{
			r=mid-1;
		}
	}
	return re;
}
signed main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout); 
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	t[0]=1;
	for(int i=1;i<=100009;i++)
	{
		t[i]=t[i-1]*i%p;
	}
	inv[100009]=power(t[100009],p-2)%p;
	for(int i=100008;i>=0;i--)
	{
		inv[i]=inv[i+1]*(i+1)%p;
	}
	cin>>ctyp>>tt;
	while(tt--)
	{
		cin>>n>>m;
		for(int i=1;i<=n;i++)
		{
			cin>>a[i];
		}
		sort(a+1,a+n+1,cmp);
		ans=power(2,n)%p;
	//	cout<<ans<<endl;
		int fa=0,ans2=0;
		for(int i=1;i<=n;i++)
		{
			fa=finda(a[i]);
		//	cout<<fa<<endl;
			int ka=fa+1;
			for(int j=fa;j>i;j--)
			{
				while(ka<=n&&a[ka]+a[j]>=a[i])
				{
					ka++;
				}
				ans2=c(j-2,m-1-(i-1)-1)%p;
				ans=(ans-(ans2*power(2,n-ka+1)%p)+p)%p;
			}
		//	cout<<ans<<endl; 
	//		cout<<ans2<<endl;
	//		ans=(ans+p-ans2)%p;
		}
		cout<<ans%p<<'\n';
	//	return 0;
	}
	return 0;
} 
