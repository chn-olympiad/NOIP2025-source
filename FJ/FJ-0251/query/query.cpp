#include<iostream>
#include<stdio.h>
#include<cstring>
#define ull unsigned long long
#define ll long long
#define N 500005
using namespace std;
int n,a[N],q;
int l,r;
ll k[N],sum[N];
ull ans;
void solve()
{
	for(int i=1;i<=n;i++)
	    k[i]=-1e18;
	ans=0;
	cin>>l>>r;
	for(int i=1;i<=n;i++)
	{
		for(int j=i+l-1;j<=min(n,i+r-1);j++)
		{
			for(int ii=i;ii<=j;ii++)
			    k[ii]=max(k[ii],sum[j]-sum[i-1]);
		}
	}
	//for(int i=1;i<=n;i++)
	//    cout<<k[i]<<" ";
	//cout<<"\n";
	for(int i=1;i<=n;i++)
	    ans^=(ull)(1ll*i*k[i]);
	cout<<ans<<"\n";
}
int main()
{
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
    cin>>n;
    for(int i=1;i<=n;i++)
        cin>>a[i];
    for(int i=1;i<=n;i++)
        sum[i]=sum[i-1]+a[i];
    cin>>q;
    while(q--)
        solve();
	return 0;
}
