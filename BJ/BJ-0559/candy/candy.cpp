#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define pb push_back
#define faster ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);ios_base::sync_with_stdio(0)
struct _
{
	ll x,y;
	bool operator<(_ ot)
	{
		return x<ot.x;
	}
}x[100005];
ll n,m,mn=1e12,dc,dm,dx,xx[100005],cnt,ans,s[100005];
void normal_search()
{
	for (ll i=1;i<=n;i++)
	{
		if (x[i].x+x[i].y==mn)
		{
			if (x[i].x>dm)
			{
				dm=x[i].x;
				dx=i;
			}
		}
	}
	ll del=dx;
	cnt=0;
	for (ll i=1;i<=n;i++)
	{
		if (i!=del)
		{
			xx[++cnt]=x[i].x;
		}
	}
	sort(xx+1,xx+1+cnt);
	ll sum=0;
	for (ll i=0;i<=cnt;i++)
	{
		sum+=xx[i];
		ans=max(ans,i+(m-sum)/mn*2);//i+1+(m-sum-x[del])/mn*2
	}
}
ll sum(ll i,ll xs)
{
	return i>=xs?(s[i]-x[xs].x):s[i];
}
ll f(ll i,ll xs)
{
	return i+1-(i>=xs?1:0)+(m-sum(i,xs)-x[xs].x)/mn*2;
}
void ternary_search(ll xs)
{
	ll l=0,r=n;
	ll res=0;
	while (l<=r)
	{
		ll m1=(l+l+r)/3,m2=(l+r+r)/3;
		ll f1=f(m1,xs),f2=f(m2,xs);
		res=max(res,max(f1,f2));
		if (f1>f2)
		{
			r=m2-1;
		}
		else if (f1==f2)
		{
			l=m1+1;
			r=m2-1;
		}
		else
		{
			l=m1+1;
		}
	}
	ans=max(ans,res);
}
ll del[100005];
int main()
{
	faster;
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);//REMEMBER TO COPY BACK
	cin>>n>>m;
	for (ll i=1;i<=n;i++)
	{
		cin>>x[i].x>>x[i].y;
		mn=min(mn,x[i].x+x[i].y);
	}
	normal_search();
	sort(x+1,x+1+n);
	for (ll i=1;i<=n;i++)
	{
		s[i]=s[i-1]+x[i].x;
		if (x[i].x+x[i].y==mn)
		{
			del[++dc]=i;
		}
	}
	for (ll j=1;j<=dc;j++)
	{
		ternary_search(del[j]);
	}
	cout<<ans;
	return 0;
}
/*
Contest logs
8:30 Begin contest.
9:13 I have found a sol to T1.
9:19 Finish coding. Start testing.
9:22 Passed 1~3, WA on 4.
9:25 There is a problem with my sol. Need to rethink.
9:28 70pts bf done.
9:31 Bf passes large tests for O(n^2).
9:46 Thought abt T2 for a while, keep trying for T1 AC.
10:13 Thought of ternary search, worth a try.
10:43 Passed T1. 1.8k code.
*/