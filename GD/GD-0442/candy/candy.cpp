#include<bits/stdc++.h>
#define int long long
using namespace std;
const int maxn=1e5+5;
struct node
{
	int v,id;
	operator <(const node &p) const
	{
		return v>p.v;
	}
};
priority_queue<node>q;
int n,m,x[maxn],y[maxn],ans,tmp,pos;
signed main()
{
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=1;i<=n;i++)
	{
		cin>>x[i]>>y[i];
		if(x[i]<y[i]) q.push({x[i]*2,i});
		else q.push({x[i]+y[i],i});
	}
	while(x[q.top().id]<y[q.top().id])
	{
		node t=q.top();
		tmp=t.v/2;
		pos=t.id;
		m-=t.v/2;
		ans++;
		swap(x[t.id],y[t.id]);
		q.pop();
		q.push({x[t.id]+y[t.id],t.id});
	}
	ans+=2*(m/q.top().v);
	m=m%q.top().v;
	if(tmp+m>=q.top().v)
	{
		m=tmp+m-q.top().v;
		swap(x[pos],y[pos]);
		ans++;
	}
	for(int i=1;i<=n;i++)
		if(m>=x[i])
		{
			ans++;
			m-=x[i];
			swap(x[i],y[i]);
			i--;
		}
	cout<<ans<<endl;
	return 0;
}
