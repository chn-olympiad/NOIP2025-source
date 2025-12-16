#include<bits/stdc++.h>
#define ull unsigned long long
#define ll long long
using namespace std;
const int maxn=5e4+1;
int a[maxn];
ll sum[maxn];
int n,q;
ll k[maxn];
void init()
{
	for(int i=1;i<=n;i++)
	{
		k[i]=-99999999999;
	}
}
int main()
{
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	cin>>n;
	for(int i=1;i<=n;i++)
	{
		cin>>a[i];
		sum[i]=sum[i-1]+a[i];
	}
	cin>>q;
	while(q--)
	{
		int L,R;
		cin>>L>>R;
		init();
		for(int len=L;len<=R;len++)
		{
			for(int i=1;i+len-1<=n;i++)
			{
				for(int j=i;j<=i+len-1;j++)
				{
					k[j]=max(k[j],sum[i+len-1]-sum[i-1]);
				}
			}
		}
		ull ans=0;
		for(int i=1;i<=n;i++)
		{
			ans^=(ull)k[i]*i;
		}
		cout<<ans<<"\n";
	}
	return 0;
}
//        _
//       | |
//    /\/ _ \/\
//    \  / \  /
//    /  \_/  \
//    \/\   /\/
//       |_|
//		 | |
//		 | |
//		 | |
//		 |_|
//zan_mei_ou_mu_mi_sai_ya

