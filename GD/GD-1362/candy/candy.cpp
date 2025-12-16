#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
ll n,m,cnt=0;
struct node
{
	ll x,y;
	bool p;
}s[100001];
bool cmp(node a,node b)
{
	return (a.x+a.y)<(b.x+b.y);
}
bool cmp1(node a,node b)
{
	return a.p&&(a.x<b.x);
}
priority_queue<ll,vector<ll>,greater<ll>> q;
struct nod
{
	ll x;
	bool p;
	bool operator < (const nod & a) const &
	{
		return x>a.x;
	}
};
priority_queue<nod> pq;
map<ll,ll>mp,mp1;
int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ll tmp;
	cin>>n>>m;
	tmp=m;
	for (int i=1;i<=n;i++)
	{
		cin>>s[i].x>>s[i].y;
		pq.push((nod){s[i].x,0});
		mp[s[i].x]=s[i].y;
		mp1[s[i].y]=s[i].x;
		s[i].p=false;q.push(s[i].x);
	}
	sort(s+1,s+1+n,cmp);
	for (int i=1;i<=n;i++)
	{
		while(m-(s[i].x+s[i].y)>=0) 
		{
			if (q.empty())
			{
				m-=(s[i].x+s[i].y);
				if (!s[i].p) q.push(s[i].x);
				cnt+=2;
				s[i].p=true;
				continue;
			}
			ll c=q.top();q.pop();
			if (q.empty())
			{
				m-=(s[i].x+s[i].y);
				if (!s[i].p) q.push(s[i].x);
				cnt+=2;
				s[i].p=true;
				continue;
			}
			ll d=q.top();q.push(c); 
			if ((s[i].x+s[i].y)>q.top()) 
			{
				m-=(c+d);
				q.pop();
				cnt+=2;
				continue;
			} 
			m-=(s[i].x+s[i].y);
			cnt+=2;
			s[i].p=true;
		}
	}
	while(!q.empty())
	{
		if (m-q.top()>=0)
		{
			m-=q.top();
			q.pop();
			cnt++;
		}
		else break;
	} 
	m=tmp;ll cnt1=0;
	while(!pq.empty())
	{
		ll now=pq.top().x;
		if (m-now>=0)
		{
			m-=now;
			if (!pq.top().p) 
			{
				pq.pop(); 
				pq.push((nod){mp[now],1});
			}
			else
			{
				pq.pop();
				pq.push((nod){mp1[now],0});
			}
			cout<<now<<"\n";
			cnt1++;
		}
		else break;
	} 
	cout<<cnt<<" "<<cnt1<<"\n";
	cout<<max(cnt,cnt1);
	return 0;
} 
