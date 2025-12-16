#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
struct Node
{
	ll id,val,st;
	bool operator>(Node x)const
	{
		return val>x.val;
	}
};
priority_queue<Node,vector<Node>,greater<Node> > q;
ll x[2][100005];
ll minn=2000000005,minid,miny=2000000005;
int main()
{
	ios::sync_with_stdio(false);
	freopen("candy.in","r",stdin);//Don't foget to change this.
	freopen("candy.out","w",stdout);
	ll n,m,i;
	cin>>n>>m;
	for(i=1;i<=n;i++)
	{
		cin>>x[0][i]>>x[1][i];
		q.push({i,x[0][i],0});
		if(x[0][i]+x[1][i]<minn||(x[0][i]+x[1][i]==minn&&x[1][i]>miny))
			minn=x[0][i]+x[1][i],minid=i,miny=x[1][i];
	}
	ll ans=(m/minn)<<1,sp=m%minn;
	int flag=1;
	while(sp>=q.top().val)
	{
		sp-=q.top().val;
		if(minid==q.top().id)
			flag=(flag+1)%2;
		int t=q.top().id,stt=q.top().st;
		q.pop();
		ans++;
		q.push({t,x[(stt+1)%2][t],(stt+1)%2});
	}
	while(x[flag][minid]>q.top().val)
	{
		if(q.top().id==minid&&flag==q.top().st)
		{
			q.pop();
			continue;
		}
		sp+=(x[flag][minid]-q.top().val);
		flag=(flag+1)%2;
		int t=q.top().id,stt=q.top().st;
		q.pop();
		q.push({t,x[(stt+1)%2][t],(stt+1)%2});
		q.push({minid,x[(flag+1)%2][minid],(flag+1)%2});
		while(sp>=q.top().val)
		{
			sp-=q.top().val;
			if(minid==q.top().id)
				flag=(flag+1)%2;
			int t=q.top().id,stt=q.top().st;
			q.pop();
			ans++;
			q.push({t,x[(stt+1)%2][t],(stt+1)%2});
		}
	}
	cout<<ans<<'\n';
	return 0;
}
//9:27 only WA on #6,the answer is smaller.
