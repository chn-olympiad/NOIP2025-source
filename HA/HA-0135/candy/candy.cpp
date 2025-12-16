#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=100010;
int n,m,sum[N];
pair<int,int>a[N];
int mi=LLONG_MAX,mii;
int ans=0;
bool v[N];
signed main()
{
	ios::sync_with_stdio(false);
	cin.tie(0);
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=1;i<=n;i++)
	{
		cin>>a[i].first>>a[i].second;
	}
	sort(a+1,a+n+1);
	for(int i=1;i<=n;i++)
	{
		sum[i]=a[i].first+a[i].second;
		if(sum[i]<mi)
		{
			mi=sum[i];
			mii=i;
		}
	}
	int res=0;
	int tmp=ans;
	tmp+=m/mi*2;
	if(m%mi>=a[mii].first)
	tmp++;
	res=max(res,tmp);
	for(int i=1;i<=n;i++)
	{
		if(i!=mii)
		{
			if(a[i].first<=m&&a[i].first*2<=sum[mii])
			{
				ans++;
				m-=a[i].first;
			}
		}
		tmp=ans;
		tmp+=m/mi*2;
		if(m%mi>=a[mii].first)
		tmp++;
		res=max(res,tmp);
	}
	cout<<res;
	return 0;
}
