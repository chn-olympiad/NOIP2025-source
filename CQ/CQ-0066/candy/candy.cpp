#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=1e5+5;
int n;
ll m,a[N],b[N];
int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(0);
	cin>>n>>m; ll mi=1e18;
	for(int i=1;i<=n;i++) cin>>a[i]>>b[i],b[i]+=a[i],mi=min(mi,b[i]);
	sort(a+1,a+1+n);
	ll ans=0,sum=0;
	for(int i=0;i<=n;i++)
	{
		sum+=a[i];
		if(m>=sum) ans=max(ans,i+(m-sum)/mi*2);
	}
	cout<<ans<<"\n";
	return 0;
}
