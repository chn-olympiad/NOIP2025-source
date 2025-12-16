#include<bits/stdc++.h>
#define ll long long
using namespace std;
ll n,m;
ll x[1000005],y[1000005];
//struct cdy
//{
//	int v,w;
//	bool operator<(const cdy &x) const
//	{
//		if(v==x.v) return w>x.w;
//		if((w*1.0/v)==(x.w*1.0/x.v)) return v>x.v;
//		return (w*1.0/v)>(x.w*1.0/x.v);
//	}
//};
ll ans=0,sum=0;
//priority_queue<cdy> q;
ll mnn=1e18;
int main()
{
	ios::sync_with_stdio(0);
	cin.tie(0);
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i =1;i<=n;i++)
	{
		cin>>x[i]>>y[i];
		mnn=min(mnn,x[i]+y[i]);
	}
	sort(x+1,x+n+1);
//	for(int i =1;i<=n;i++)
//	{
//		q.push({1,x[i]});
//		q.push({2,x[i]+y[i]});
//		cout<<(x[i]+y[i])*1.0/2<<'\n';
//	}
	ans=(m/mnn)*2;
	for(int i =1;i<=n;i++)
	{
		if(m<x[i]) break;
		m-=x[i];
		sum++;
		ans=max(ans,sum+(m/mnn)*2);
	}
	cout<<ans;
	return 0;
} 
