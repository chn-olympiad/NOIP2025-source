#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int N=1e5+5;
int x[N],y[N];
int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	int n;
	ll m;
	cin>>n>>m;
	int s=INT_MAX;
	for(int i=1;i<=n;i++) cin>>x[i]>>y[i],s=min(s,x[i]+y[i]);
	ll ans=0;
	sort(x+1,x+1+n);
	ll sum=0;
	for(int i=0;i<=n;i++)
	{
		sum+=x[i];
		if(sum>m)
		{
			break;
		}
		ans=max(ans,1ll*i+1ll*(m-sum)/s*2);
	}
	cout<<ans;
}
