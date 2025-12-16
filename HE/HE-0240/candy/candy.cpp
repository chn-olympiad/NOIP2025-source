#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=1e5+5;
struct sum{
	int sum,id;
}b[N];
priority_queue<pair<int,int>,vector<pair<int,int> >,greater<pair<int,int> > > q;
int n;
long long mm,m,ans,ans1;
int c[N*2];
bool flag[N];
bool cmpp(sum a1,sum b1)
{
	if(a1.sum==b1.sum)
		return c[a1.id]<c[b1.id];
	return a1.sum<b1.sum;
}
signed main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%lld%lld",&n,&mm);
	m=mm;
	for(int i=1;i<=n;i++)
	{
		scanf("%lld%lld",&c[i],&c[i+n]);
		q.push(make_pair(c[i],i));
		b[i].sum=c[i]+c[i+n];
		b[i].id=i;
	}
	sort(b+1,b+n+1,cmpp);
	while(!q.empty() && m>=q.top().first && q.top().first<=min(c[b[1].id],c[b[1].id+n]))
	{
		int x=q.top().second;
		q.pop();
		if(x==b[1].id)
			continue;
		m-=c[x];
		ans++;
		flag[x]=true;
	}
	ans+=(m/b[1].sum)*2;
	m-=(m/b[1].sum)*b[1].sum;
	q.push(make_pair(c[b[1].id],b[1].id));
	for(int i=1;i<=n;i++)
		if(flag[i])
			q.push(make_pair(c[i+n],i+n));
	while(!q.empty() && m>=q.top().first)
	{
		int x=q.top().second;
		m-=c[x];
		ans++;
		if(x<=n)
			q.push(make_pair(c[x+n],x+n));
	}
	m=mm;
	while(!q.empty())
		q.pop();
	for(int i=1;i<=n;i++)
		q.push(make_pair(c[i],i));
	ans1+=(m/b[1].sum)*2;
	m-=(m/b[1].sum)*b[1].sum;
	while(!q.empty() && m>=q.top().first)
	{
		int x=q.top().second;
		q.pop();
		m-=c[x];
		ans1++;
	}
	printf("%lld",max(ans,ans1));
	return 0;
}
/*
2 10
4 1
3 3
*/
