#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=10005;
int son[N],h[N];
int ans,n,m;
void rd()
{
	cin>>n>>m;
	h[1]=0;
	for(int i=2;i<=n;i++)
	{
		int p;
		cin>>p;
		son[p]++;
		h[i]=h[p]+1;
	}
}
void sol()
{
	if(m==1)
	{
		cout<<n+1<<'\n';
		return;
	}
	
	int b=0,mx=0;
	for(int i=2;i<=n;i++)
	{
		if(h[i]!=1)
		continue;
		if(son[i]==0)
		{
			b++;
		}
		else
		{
			b+=son[i]-1;
			ans+=3;
			mx=max(mx,son[i]+1);
		}
	}
	int rtv=b+1+mx;
	ans+=rtv;
	cout<<ans<<'\n';
	return;
}
void CL()
{for(int i=0;i<=n+1;i++)
	{
		son[i]=h[i]=0;
	}
	ans=n=m=0;
}
void I()
{
	rd();
	sol();
	CL();
}
signed main()
{
	freopen("tree.in","r",stdin);
freopen("tree.out","w",stdout);
int t;
cin>>t;
while(t--)
I();


return 0;
}


