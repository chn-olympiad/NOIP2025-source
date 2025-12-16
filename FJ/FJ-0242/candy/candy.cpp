#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=1e5+5;
struct candy
{
	int w1,w2;
}cd[N];
int n,m,m2,ans=0,ans2;
signed main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=0;i<n;i++)
	{
		cin>>cd[i].w1>>cd[i].w2;
	}
	int gw=1e18,mp=-1;
	for(int i=0;i<n;i++)
	{
		gw=min(gw,cd[i].w1+cd[i].w2);
	}
	for(int i=0;i<n;i++)
	{
		if(cd[i].w1<=gw/2)
		{
			if(cd[i].w1>m)
			{
				cout<<ans;
				return 0;
			}
			m-=cd[i].w1;
			ans++;
			swap(cd[i].w1,cd[i].w2);
			if(mp==-1||cd[i].w2>cd[mp].w2)mp=i;
		}
	}
	//所有半组以下都已使用
	//考虑回滚一次操作
	if(mp!=-1)
	{
		ans2=ans-1;
		m2=m+cd[mp].w2;
	}
	else
	{
		ans2=m2=0;
	}
	ans+=(m/gw)*2;
	m%=gw;
	int miv=1e18;
	for(int i=0;i<n;i++)miv=min(miv,cd[i].w1);
	ans+=miv<=m;
	ans2+=(m2/gw)*2;
	m2%=gw;
	swap(cd[mp].w1,cd[mp].w2);
	miv=1e18;
	for(int i=0;i<n;i++)miv=min(miv,cd[i].w1);
	ans2+=miv<=m2;
	cout<<max(ans,ans2);
	return 0;
}
