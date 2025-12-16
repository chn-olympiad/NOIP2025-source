#include<bits/stdc++.h>
#define int long long
#define endl '\n'
#define fi first
#define se second
using namespace std;
const int N=1e5+10;
const int inf=0x3f3f3f3f3f3f3f3f;
int n,m;
pair<int,int> a[N];
int ans;
int minn=inf,p=0;
signed main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin.tie(0);
	cout.tie(0);
	ios::sync_with_stdio(false);
	cin>>n>>m;
	for(int i=1;i<=n;i++) cin>>a[i].fi>>a[i].se;
	sort(a+1,a+n+1);
	for(int i=1;i<=n;i++)
	{
		if(minn>a[i].fi+a[i].se) minn=a[i].fi+a[i].se;
	}
	int sum=0;
	for(int i=1;i<=n;i++)
	{
		if(a[i].fi<=minn/2) p=i;
	}
	for(int k=max(0ll,p-10);k<=min(n,p+10);k++)
	{
		int sum=m;
		int num=0;
		for(int i=1;i<=k;i++)
		{
			if(sum>=a[i].fi) num++,sum-=a[i].fi;
		}
		int tot=sum/minn;
		num+=tot*2;
		sum-=tot*minn;
		priority_queue<int,vector<int>,greater<int>> q;
		for(int i=1;i<=n;i++)
		{
			if(i<=k) q.push(a[i].se);
			else q.push(a[i].fi);
		}
		while(!q.empty()&&sum>=q.top()) sum-=q.top(),num++,q.pop();
		ans=max(ans,num);
	}
	cout<<ans;
	return 0;
}
//!noip@Nov29,2025:dream
