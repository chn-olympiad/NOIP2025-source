#include<bits/stdc++.h>
using namespace std;

long long c,t,n,n1,m,a[5005],k,ans,minn,maxn,mod=998244353,_c[5005][5005],p;

bool _is_o;

struct node
{
	int a,w;
		
};



void solve()
{
	ans=0;
	_is_o=true;
	cin>>n>>m;
	cin>>a[1];
	k=a[1];
	minn=maxn=k;
	for(int i=2;i<=n;i++)
	{
		cin>>a[i];
		_is_o&=(a[i]==k);
		minn=min(minn,a[i]);
		maxn=max(maxn,a[i]);
	}
	p=1;
	for(int i=1;i<=n;i++)
	{
		p=(p<<1)%mod;
	}
	if(_is_o)
	{
		cout<<p<<"\n";
		return;
	}
	if((minn<<1)>maxn)
	{
		n1=n<<1;
		if(m>=n)for(int i=((m>>1)+(m&1)+1);i<=n1;i+=2)ans+=_c[n][n1-i];
		else for(int i=(m&1)-1;i<=m;i+=2)ans+=_c[n][n1-i];
		ans%=mod;
		cout<<((p-ans+mod)%mod)<"\n";
		return;
	}
	sort(a+1,a+n+1,greater<long long>());
	if(n>5&&m==2)
	{
		
		return;
	}
//	dfs1(0);
}

signed main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>c>>t;
	_c[1][1]=1;
	for(int i=2;i<=5000;i++)
	{
		for(int j=1;j<=i;j++)
		{
			_c[i][j]=(_c[i-1][j-1]+_c[i-1][j])%mod;
		}
	}
	while(t--)solve();
	return 0;
}

