#include<bits/stdc++.h>
using namespace std;
#define ll long long
const int N=5e4+10;
ll mod=pow(2,64);
ll k[N],sum[N],a[N];
int n;
void pre (int l ,int r)
{
	for(int i=l;i<=r;i++)
		k[i]=max(k[i],sum[r]-sum[l-1]);
}
void answer()
{
	ll ans=0;
	ans=k[1]*1%mod;
	for(int i=2;i<=n;i++)
		ans=(k[i]*i)%mod xor ans;
	cout<<ans<<"\n";
}
int main()
{
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);cout.tie(0);
	cin>>n;
	for(int i=1;i<=n;i++)
		cin>>a[i];
	int q;
	cin>>q;
	for(int i=1;i<=n;i++)
		sum[i]=sum[i-1]+a[i];
	while(q--)
	{
		memset(k,0,sizeof(k));
		int L,R;
		cin>>L>>R;
		int k=0;
		for(int i=1;i<=n;i++)
			for(int j=i;j<=n;j++)
				if(L<=j-i+1&&R>=j-i+1)
					pre(i,j);
		answer();
	}
	return 0;
}
