#include<bits/stdc++.h>
using namespace std;
const int N=5e4+5;
typedef long long ll;
typedef unsigned long long ull;
const ll INF=1e18;
ll n,q,a[N],s[N],f[N][25];
void init()
{
	ll k=log2(n);
	for(ll j=1;j<=k;j++)
	{
		for(ll i=1;i+(1<<j)-1<=n;i++)
		{
			f[i][j]=max(f[i][j-1],f[i+(1<<(j-1))][j-1]);
		}
	}
}
ll query(ll l,ll r)
{
	ll k=log2(r-l+1);
	return max(f[l][k],f[r-(1<<k)+1][k]);
}
int main()
{
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	cin>>n;
	for(ll i=1;i<=n;i++)cin>>a[i],s[i]=s[i-1]+a[i];
	for(ll j=1;j<=log2(n);j++)for(ll i=1;i<=n;i++)f[i][j]=-INF;
	for(ll i=1;i<=n;i++)f[i][0]=s[i];
	init();
	cin>>q;
	while(q--)
	{
		ll L,R;
		cin>>L>>R;
		ull ans=0;
		for(ll i=1;i<=n;i++)
		{
			ll sum=-INF;
			//for(int j=max(i-R+1,1);j<=max(i-L+1,1);j++)sum=max(sum,s[i]-s[j-1]);
			//for(int j=min(n,i+L-1);j<=min(n,i+R-1);j++)sum=max(sum,s[j]-s[i-1]);
			//printf("Line:%d\n",i);
			for(ll j=1;j<=min(R,i);j++)
			{
				ll kl=max(0ll,L-j),kr=max(0ll,R-j);
				//sum=max(sum,query(min(i+kl,n),min(i+kr,n))-s[i-j]);
				if(max(L+i-j,min(i+kl,n))>min(R+i-j,min(i+kr,n)))continue;
				sum=max(sum,query(max(L+i-j,min(i+kl,n)),min(R+i-j,min(i+kr,n)))-s[i-j]);
				//for(int k=min(i+kl,n);k<=min(i+kr,n);k++)sum=max(sum,s[k]-s[i-j]);
				//printf("%d %d %d %d\n",j,i-j+1,min(i+kl,n),min(i+kr,n));
			}
			//cout<<i<<" "<<sum<<"\n";
			ans=ans^(ull(i)*ull(sum));
		}
		cout<<ans<<"\n";
	}
	return 0;
}
/*
4
2 4 -5 1
3
1 2
3 4
1 4

18446744073709551603
18446744073709551614
*/
