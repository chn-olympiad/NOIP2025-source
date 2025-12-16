//NOIP 2025 rp++
#include<bits/stdc++.h>
#define ll long long
using namespace std;

const int N=1e5+10;
ll n,m,ans;
struct Candy{
	ll x,y;
}a[N];
inline bool cmp1(Candy x,Candy y){return (x.x+x.y==y.x+y.y?x.x>y.x:x.x+x.y<y.x+y.y);}
inline bool cmp2(Candy x,Candy y){return x.x<y.x;}

signed main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	cin>>n>>m;
	for(int i=1;i<=n;++i)
	{
		cin>>a[i].x>>a[i].y;
	}
	sort(a+1,a+n+1,cmp1);
	sort(a+2,a+n+1,cmp2);
	while(m>=a[1].x+a[1].y)
	{
		m-=a[1].x+a[1].y;
		ans+=2;
	}
	if(ans==0)
	{
		ll sum=0;
		priority_queue<ll,vector<ll>,greater<ll>>q;
		for(int i=1;i<=n;++i)q.push(a[i].x);
		while(q.size())
		{
			ll tp=q.top();q.pop();
			if(m>=tp)m-=tp,sum++;
		}
		cout<<sum;
		return 0;
	}
	ll lst=a[1].y,sum=0;
	multiset<ll>st;
	priority_queue<ll,vector<ll>,greater<ll>>q;
	for(int i=2;i<=n;++i)st.insert(a[i].x);
	while(ans!=0 && st.size())
	{
		auto upd=st.upper_bound(lst);
		upd--;
		if(upd==st.end()||((*upd)>lst))break;
		m+=lst,m-=(*upd),ans--,sum++;
		q.push(lst);
		lst=(lst==a[1].x?a[1].y:a[1].x);
		st.erase(upd);
	}
	while(st.size())
	{
		q.push(*st.begin());
		st.erase(st.begin());
	}
	while(q.size())
	{
		ll tp=q.top();q.pop();
		if(m>=tp)m-=tp,sum++;
	}
	cout<<ans+sum;
	return 0;
}
