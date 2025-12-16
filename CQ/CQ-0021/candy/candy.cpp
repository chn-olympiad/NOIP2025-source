#include<bits/stdc++.h>
using namespace std;
using ll=long long;
const int N=2e5+5;
ll n,tot;
ll ans,m;
struct node{
	ll x,cnt;
}A[N];
bool cmp(node s,node t)
{
	if(s.x*t.cnt==t.x*s.cnt)return s.cnt<t.cnt;
	return s.x*t.cnt<t.x*s.cnt;
}
priority_queue<ll>pq;
int main()
{
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=1;i<=n;i++)
	{
		int x,y;
		cin>>x>>y;
		A[++tot]=(node){x,1};
		A[++tot]=(node){x+y,2};
	}
	sort(A+1,A+tot+1,cmp);
	for(int i=1;i<=tot;i++)
	{
		if(A[i].cnt==1)
		{
			if(m>=A[i].x)pq.emplace(A[i].x),ans++,m-=A[i].x;
		}
		else{
			ll t=m/A[i].x;
			ans+=2*t,m-=t*A[i].x;
			if(pq.size()&&m+pq.top()>=A[i].x)m=m+pq.top()-A[i].x,ans++,pq.pop();
		}
	}
	cout<<ans;
	return 0;
}

