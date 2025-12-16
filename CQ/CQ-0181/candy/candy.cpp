#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=1e5+5;
struct node
{
	int x,y;
}a[N];
int n,m,kong[N],s[N],fqr,ans;
void solve()
{
	for(int i=1;i<=n;i++)
	{
		kong[i]=a[i].x;
		if(!fqr)fqr=i;
		else if(a[i].x+a[i].y<=a[fqr].x+a[fqr].y)fqr=i;
	}
	sort(kong+1,kong+1+n);
	for(int i=1;i<=n;i++)s[i]=s[i-1]+kong[i];
	for(int i=0;i<=n;i++)
	{
		int tmp=0,mm=m;
		if(s[i]>mm)continue;
		tmp+=i;
		mm-=s[i];
		tmp+=2ll*(mm/(a[fqr].x+a[fqr].y));
		ans=max(ans,tmp);
	}
}
signed main()
{
	ios::sync_with_stdio(false);
	cin.tie(NULL);cout.tie(NULL);
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=1;i<=n;i++)cin>>a[i].x>>a[i].y;
	solve();
	cout<<ans<<'\n';
	return 0;
}
/*
2 10
4 1
3 3

3 15
1 7
2 3
3 1
*/
