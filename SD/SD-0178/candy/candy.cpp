#include <bits/stdc++.h>
#define ll long long
using namespace std;
const int INF=2147483647,N=1e5+7,mod=998244353;
ll n,m;
ll w1[N],minn=INF;
bool check(ll num)
{
	ll res=0;
	res=(num/2)*minn;
	//这里会爆ll怎么办 5e17*2e9
	//爆了直接返回0吗  
	//好坑 
	if(res<0)
	{
		//cout<<num<<'\n';
		return 0;
	}
	if(num%2==1)
	{
		res+=w1[1];
		if(res<=m) return 1;
		for(int i=2;i<n;i+=2)
		{
			if(w1[i]+w1[i+1]<minn)
			{
				res-=(minn-w1[i]-w1[i+1]);
			}
			else break;
		}
	}
	else
	{
		if(res<=m) return 1;
		for(int i=1;i<n;i+=2)
		{
			if(w1[i]+w1[i+1]<minn)
			{
				res-=(minn-w1[i]-w1[i+1]);
			}
			else break;
		}
	}
	return res<=m;
}
signed main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	cin>>n>>m;
	ll x,y;
	for(int i=1;i<=n;i++)
	{
		cin>>x>>y;
		w1[i]=x;
		minn=min(minn,x+y);
	}
	//cout<<minn<<'\n';
	sort(w1+1,w1+n+1);
	ll L=0,R=m,ans=0,mid=0;
	while(L<=R)
	{
		mid=(L+R)>>1;
		//cout<<mid<<'\n';
		if(check(mid))
		{
			ans=mid;
			L=mid+1;
		}
		else R=mid-1;
	}
	cout<<ans;
//	cout<<check(5e9);
	return 0;
}
/*
2 10
4 1
3 3
---
5 2
4 1
6 2
3 1
-----
3 15
1 7
2 3
3 1
8 2
1 1
*/
