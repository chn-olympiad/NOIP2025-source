#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=1e5+4;
int n,m,b[N],ans,a[N],sum,s[N],tmp;
signed main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	cin>>n>>m;
	for(int i=1;i<=n;i++)
	{
		cin>>a[i]>>b[i];
		s[i]=a[i]+b[i];
	}
	sort(s+1,s+n+1),sort(a+1,a+n+1);
	for(int i=0;i<=n;i++)
	{
		sum+=a[i];
		tmp=i+(m-sum)/s[1]*2;
		ans=max(ans,tmp);
	}
	cout<<ans;
	return 0;
}
