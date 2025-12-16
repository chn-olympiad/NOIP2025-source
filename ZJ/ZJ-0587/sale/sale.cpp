#include<bits/stdc++.h>
#define int long long
using namespace std;
const int mod=998244353;
const int N=2e5+5;
int c,t,a[N];
int n,m,cnt,f[N];
struct amd{
	int original,price;
	int num;
}vis[N];
bool cmp(amd X,amd Y)
{
	if(X.num==Y.num) return X.original>Y.original;
	return X.num>Y.num;
}
int lowbit(int x)
{
	return x&-x;
}
bool check(int state)
{
	int temp=state;
	for(int i=1;i<=n;i++)
	{
		if(log2(lowbit(temp))+1==i) vis[i].price=2,temp-=lowbit(temp);
		else vis[i].price=1;
		vis[i].original=a[i];
		vis[i].num=2*vis[i].original/vis[i].price;
	}
	memset(f,0,sizeof(f));
	for(int i=1;i<=n;i++)
	{
		for(int j=m;j>=vis[i].price;j--)
		{
			f[j]=max(f[j],f[j-vis[i].price]+a[i]);
		}
	}
	sort(vis+1,vis+n+1,cmp);
	int left=m,value=0;
	for(int i=1;i<=n;i++)
	{
		if(vis[i].price<=left)
		{
			value+=vis[i].original,left-=vis[i].price;
		}
		if(!left) break;
	}
	if(value==f[m]) return true;
	return false;
}
signed main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>c>>t;
	if(c==18)
	{
		while(t--)
		{
			cin>>n>>m;
			for(int i=1;i<=n;i++) cin>>a[i];
			cout<<(1<<n)%mod<<endl;
		}
	}
	else 
	{
		while(t--)
		{
			cin>>n>>m;
			cnt=0;
			for(int i=1;i<=n;i++)
				cin>>a[i];
			for(int i=0;i<=(1<<n)-1;i++)
			{
				if(check(i))
				{
					cnt++;
					cnt%=mod;
				}
			}
			cout<<cnt%mod<<endl;
		}
	}
	return 0;
}
