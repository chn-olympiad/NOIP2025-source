#include <bits/stdc++.h>
using namespace std;
typedef unsigned long long ll;
typedef pair<ll,ll> pll;
const int N=1e5+20;
const ll INF=2000000000;
ll n,m;
ll x[N],y[N];
pair <ll,ll> b;
ll cnt;
bool book[N];
priority_queue<pll,vector<pll>,greater<pll>> pq;
int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	cin>>n>>m;
	b=make_pair(INF,0);
	for(int i=1;i<=n;i++)
	{
		cin>>x[i]>>y[i];
		pq.push(make_pair(x[i],i));
		
		if(b.first==x[i]+y[i])
		{
			if(x[i]<x[b.second])
			{
				b=make_pair(x[i]+y[i],i);
			}
		}
		if(b.first>x[i]+y[i])
		{
			b=make_pair(x[i]+y[i],i);
		}
	}
	ll mid=b.first/2;
	for(int i=1;i<=n;i++)
	{
		pll top=pq.top();
		pq.pop();
		if(top.first<mid)
		{
			m-=top.first;
			cnt++;
			book[top.second]=1;
		}
		else{
			break;
		}
	}
	while(m>b.first)
	{
		m-=b.first;
		cnt+=2;
	}
	priority_queue<ll,vector<ll>,greater<ll>> pqq;
	for(int i=1;i<=n;i++)
	{
		if(book[i]==1)
		{
			pqq.push(y[i]);
		}
		else{
			pqq.push(x[i]);
		}
	}
	while(m>=pqq.top())
	{
		m-=pqq.top();
		cnt++;
		pqq.pop();
	}
	cout<<cnt<<"\n";
	
	return 0;
}

