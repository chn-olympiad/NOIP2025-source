#include<bits/stdc++.h>
#define int long long
#define FAST ios::sync_with_stdio(false);cin.tie(0);cout.tie(0);
using namespace std;
const int N=1e5+10;
int n,m,mi=INT_MAX,ans,s[N];
pair<int,int>x[N];
signed main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=1;i<=n;i++)cin>>x[i].first>>x[i].second,mi=min(mi,x[i].first+x[i].second);
	sort(x+1,x+n+1);
	ans=m/mi*2;
	for(int i=1;i<=n;i++)
	{
		s[i]=s[i-1]+x[i].first;
		if(s[i]>m)break;
		ans=max(ans,(m-s[i])/mi*2+i);
	}
	cout<<ans;
	return 0;
}










/*
tangtangtangtangtangtangtangtangtangtangtangtangtangtangtangtangtangtangtangtangtangtangtangtangtangtang
*/
