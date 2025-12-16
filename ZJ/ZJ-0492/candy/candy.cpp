#include<bits/stdc++.h>
using namespace std;
#define ll long long 
const int N=1e5+10;
int n;
ll m;
struct Node
{
	ll x,y;
}a[N];
bool Cmp1(Node s,Node t) { return s.x<t.x; }
bool Cmp2(Node s,Node t) { return s.y<t.y; }
int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);cout.tie(0);
	cin>>n>>m;
	ll weight=LONG_LONG_MAX;
	for(int i=1;i<=n;i++)
	{
		cin>>a[i].x>>a[i].y;
		weight=min(weight,a[i].x+a[i].y);
	}
	ll ans=0;
	ll k=m;
	ans=(m/weight)*2;
	m%=weight;
	sort(a+1,a+n+1,Cmp1);
	ll q=0;
	while(m<k)
	{
		ll res=ans;
		ll pre=m;
		int f=0;
		for(int i=1;i<=n;i++)
		{
			if(pre-a[i].x<0) break;
			pre-=a[i].x;
			res++;
			if(i==n) f=1;
		}
		q=max(res,q);
		m+=weight;
		ans-=2;
		if(f) break;
	}
	cout<<q<<"\n";
	return 0;
}
