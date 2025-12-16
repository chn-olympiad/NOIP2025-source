#include <bits/stdc++.h>
using namespace std;

struct xy
{
	int x,z;
};
bool cmp(const xy a,const xy b)
{
	double tmp1=a.x*1.0/a.z;
	double tmp2=b.x*1.0/b.z;
	return tmp1>tmp2;
}
const int mod=998244353;
const int maxn=5005;
int c,t,n,m,a[maxn];
long long pow2[maxn];
long long ans=0;

void init()
{
	pow2[0]=1;
	for (int i=1;i<=maxn;i++)
	{
		pow2[i]=pow2[i-1]*2;
		pow2[i]%=mod;
	}
}
xy a1[maxn],a2[maxn];
void dfs(int x)
{
	if (x==n+1)
	{
		for (int i=1;i<=n;i++)
		{
			a2[i].x=a1[i].x;
			a2[i].z=a1[i].z;
		}
	    sort(a2+1,a2+n+1,cmp);
	    
	    int i=1;
	    int last=m;
	    for (i;i<=n;i++)
	    {
	        last-=a2[i].z;
			if (last==0)break;
		}
		
		if (a2[i-1].z==2&&a2[i].z==1&&a2[i-2].z==1)
		{
			if (a2[i-1].x>a2[i].x+a2[i-2].x)
			{
				ans++;
			}
		}
		return;
	}
	for (int i=1;i<=2;i++)
	{
		a1[x].z=i;
		dfs(x+1);
	}
}
int main()
{
	init();
	cin>>c>>t;
	while (t--)
	{
		cin>>n>>m;
		for (int i=1;i<=n;i++)
		{
			cin>>a[i];
			a1[i].x=a[i];
		}
		dfs(1);
		ans%=mod;
		cout<<(pow2[n]-ans+mod)%mod<<"\n";
	}
}
