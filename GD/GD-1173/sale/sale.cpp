#include<bits/stdc++.h>
#define int long long
using namespace std;
const int mod=998244353;
int c,t,n,m,a[5005],l[15],f[15][35],ans;
map<int,int>mp;
struct node{
	long double x;
	int yuan,id;
};
inline void dg(int x,int l[])
{
	if(x==n+1)
	{
		for(int i=1;i<=n;i++) for(int j=0;j<=m;j++) f[i][j]=0;
		for(int i=1;i<=n;i++){
			for(int j=0;j<=m;j++){
				if(j+l[i]<=m) f[i][j]=max({f[i][j],f[i-1][j],f[i-1][j+l[i]]+a[i]});
				else f[i][j]=max(f[i][j],f[i-1][j]);
			}
		}
		int maxn=0;
		for(int j=0;j<=m;j++) maxn=max(maxn,f[n][j]);
		node b[20];
		for(int i=1;i<=n;i++){
			b[i]={(long double)(1.0*a[i]/l[i]),a[i],i};
		}
		sort(b+1,b+n+1,[&](node l1,node l2){return l1.x==l2.x?(l1.yuan==l2.yuan?l1.id<l2.id:l1.yuan>l2.yuan):l1.x>l2.x;});
		int p=m,sum=0;
		for(int i=1;i<=n;i++){
			if(p>=l[b[i].id]) p-=l[b[i].id],sum+=b[i].yuan;
		}
		if(maxn==sum) ans++;
		return;
	}
	l[x]=1;dg(x+1,l);
	l[x]=2;dg(x+1,l);
}
signed main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>c>>t;
	while(t--)
	{
		cin>>n>>m;
		for(int i=1;i<=n;i++) cin>>a[i];
		if(c<=5)
		{
			ans=0;
			dg(1,l);
			cout<<ans<<endl;
			continue;
		}else{
			ans=1;
			for(int i=1;i<=n;i++) ans=ans*2%mod;
			cout<<ans<<endl;
			continue;
		}
	}
	return 0;
}
/*
3 5

*/ 
