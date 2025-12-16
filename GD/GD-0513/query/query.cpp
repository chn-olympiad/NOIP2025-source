#include<bits/stdc++.h>
#define ll long long 
#define up(i,a,b) for(int i=a;i<=b;i++)
using namespace std;
const ll N=2e5+10,mod;
ll n,a[N],q,l,r;
ll b[N];
int main()
{
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	cin>>n;
	up(i,1,n)
	{
		cin>>a[i];
		b[i]=b[i-1]+a[i];
	}
	cin>>q;
	while(q--)
	{
		cin>>l>>r;
		ll ans=0;
		up(i,1,n)
		{
			ll sum=-1e18;
			up(len,l,r)
			{
				up(j,1,i)
				{
					if(j+len-1<=n&&j+len-1>=i)
					{
						sum=max(b[j+len-1]-b[j-1],sum);
					}
				}
			}
			sum*=i;
			ans^=sum;
		}
		cout<<ans<<'\n';
	}
	return 0;
}
