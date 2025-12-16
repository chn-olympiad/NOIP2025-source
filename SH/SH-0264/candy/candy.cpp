#include <bits/stdc++.h>
using namespace std;
#define endl '\n'
#define int long long
#define PII pair<int,int>
#define x first
#define y second
const int N=1e5+10,mod=998244353;
PII p[N];
bool vis[N];
//int pre[N];
int n,m,mn=2e9,mx,my,k,sum;
bool check(int mid)
{
	int sum1=sum;
	if(k>mid) return 0;
	mid-=k;
	if(mid&1)
	{
		int t=mx;
		for(int i=1;i<=n;i++)
		{
//			if(vis[i]) t=min(t,p[i].y);
			if(!vis[i]) t=min(t,p[i].x);
		}
		sum1+=(mid-1)*mn/2+t;
	} 
	else 
	{
		int t=my;
		for(int i=1;i<=n;i++)
		{
//			if(vis[i]) t=min(t,p[i].y);
			if(!vis[i]) t=min(t,p[i].x);
		}
		sum1+=(mid-2)*mn/2+t+mx;
	}
	return sum1<=m;
}
void solve()
{
	cin>>n>>m;
	int mnn=1e9;
	for(int i=1;i<=n;i++)
	{
		cin>>p[i].x>>p[i].y;
		mn=min(mn,p[i].x+p[i].y);
		mnn=min({mnn,p[i].x,p[i].y});
		if(p[i].x+p[i].y==mn) mx=p[i].x,my=p[i].y;
	}
//	sort(p+1,p+n+1);
//	for(int i=1;i<=n;i++)pre[i]=pre[i-1]+p[i].x;
//	for(int i=1;i<=n;i++)
//	{
//		int res=0;
//		if(i&1) res=(i-1)/2*mn+mx;
//		else res=i*mn/2;
//		if(pre[i]<=res)
//		{
//			k++;
//			sum=pre[i];
//			vis[i]=1;
//		}
//	}
//	cout<<mn<<" "<<mx<<endl;
	for(int i=1;i<=n;i++)
	{
		if(p[i].x!=mx)
		{
			if(p[i].x<=mn/2)
			{
				k++;
				sum+=p[i].x;
				vis[i]=1;
			}
		}
	}
//	cout<<k<<" "<<sum<<endl;
	int l=0,r=m/mnn+1;
	int ans=0;
	while(l<=r)
	{
		int mid=(l+r)>>1;
		if(check(mid))
		{
			ans=mid;
			l=mid+1;
		}
		else r=mid-1;
	} 
	cout<<ans<<endl;
}
signed main()
{
	ios::sync_with_stdio(false);
	cin.tie(0);cout.tie(0);
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	int T=1;
//	cin>>T;
	while(T--) solve();
	return 0;
}
