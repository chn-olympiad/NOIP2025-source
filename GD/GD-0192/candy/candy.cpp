#include<bits/stdc++.h>
#define int long long
#define fi first
#define se second
using namespace std;
const int N=1e5+10;
int n,m,mi=2e9,id,ans;
pair<int,int>a[N];
signed main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=1;i<=n;i++)
		cin>>a[i].fi>>a[i].se,mi=min(mi,a[i].fi+a[i].se);
	sort(a+1,a+1+n);
	int sum=0;
	for(int i=0;i<=n;i++)
	{
		sum+=a[i].fi;
		if(sum>m)break;
		ans=max(ans,i+(m-sum)/mi*2);
	}
	cout<<ans;
	return 0;
}
