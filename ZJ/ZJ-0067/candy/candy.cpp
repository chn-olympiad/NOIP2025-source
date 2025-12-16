// candy.cpp
#include<bits/stdc++.h>
using namespace std;
using ll=long long;
#define int ll
const int N=1e5+5;
int a[N],b[N];
signed main()
{
	ios::sync_with_stdio(0);cin.tie(0),cout.tie(0);
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	int n,m,ans=0;
	cin>>n>>m;
	for(int i=1;i<=n;i++) cin>>a[i]>>b[i],b[i]+=a[i];
	sort(b+1,b+n+1),sort(a+1,a+n+1);
	int pre=0;
	for(int i=1;i<=n;i++)
	{
		pre+=a[i-1];
		if(m>=pre) ans=max(ans,i-1+(m-pre)/b[1]*2);
	}
	cout<<ans<<"\n";
	return 0;
}
