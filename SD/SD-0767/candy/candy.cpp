#include<bits/stdc++.h>
using namespace std;
typedef long long LL;
LL n,m,mi=2e9,x,y,ans,t;
priority_queue<LL,vector<LL>,greater<LL> > q;
int main()
{
 	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=1;i<=n;i++)
	{
		cin>>x>>y;
		mi=min(mi,x+y);
		q.push(x);
	}
	while(q.size()>1)
	{
		LL l=q.top();
		q.pop();
		LL r=q.top();
		q.pop();
		if(l+r<mi) 
		{
			ans+=2;
			m-=l+r; 
		}
		else
		{
			t=l;
			break;
		}
	}
	ans+=2*(m/mi);
	m-=mi*(m/mi);
	if(m>t) ans++;
	cout<<ans;
	return 0;
}
