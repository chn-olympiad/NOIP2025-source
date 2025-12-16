#include<iostream>
#include<cstdio>
#include<algorithm>
using namespace std;
#define int long long
const int mod=998244353;
const int N=1e5+5;
int a[N],w[N];
int qpow(int a,int b)
{
	int sum=1;
	while(b)
	{
		if(b&1) sum=(sum*a)%mod;
		a=(a*a)%mod;
		b>>=1;
	}
	return sum;
}
struct node
{
	int yuan,w,f;
}b[N];
bool cmp(node a,node b)
{
	if(a.f==b.f)
		return a.yuan>b.yuan;
	return a.f>b.f;
}
int top;
signed main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	int c,t,n,m,ans=0;
	cin>>c>>t;
	while(t--)
	{
		cin>>n>>m;
		ans=qpow(2,n);
		for(int i=1;i<=n;i++)
			cin>>a[i];
		for(int i=0;i<(1<<n);i++)
		{
			top=0;
			for(int j=1;j<=n;j++)
			{
				w[j]=(i&(1ll<<j-1))+1;
				b[++top].yuan=a[j],b[top].w=w[j],b[top].f=(w[j]==1?(a[j]<<1):a[j]);
			}
			sort(b+1,b+top+1,cmp);
		}
		cout<<ans<<"\n";
	}
	return 0;
}
