#include<bits/stdc++.h>
#define int long long
#define pii pair<int,int>
#define sp system("pause")
using namespace std;
const int maxn=1e5+10;
int n,m,mn=1e9,ans;
int a[maxn],b[maxn];
signed main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	cin>>n>>m;
	for(int i=1;i<=n;i++) cin>>a[i]>>b[i],mn=min(mn,a[i]+b[i]);
	sort(a+1,a+n+1);
	ans=m/mn;
	for(int i=1;i<=n;i++)
	{
		a[i]+=a[i-1];
		if(m>=a[i]) ans=max(ans,i+(m-a[i])/mn*2);
	}
	cout<<ans;
	return 0;
}
