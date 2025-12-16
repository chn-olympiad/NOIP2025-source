#include <bits/stdc++.h>
using namespace std;
const int N = 100010;
struct Node
{
	int id,x,y;
};
vector<Node>G,K;
vector<int>E;
bool rule(Node l,Node r)
{
	return l.x<r.x;
}
int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	long long n,m;
	scanf("%lld%lld",&n,&m);
	for (int i=1;i<=n;i++)
	{
		int x,y;
		scanf("%d%d",&x,&y);
		G.push_back({i,x+y,0});
		K.push_back({i,x,y});
	}
	sort(G.begin(),G.end(),rule);
	sort(K.begin(),K.end(),rule);
	long long ans=0,num=m;
	K.push_back({0,int(1e9),0});
	int xx=0,yy=0;
	for (int i=0;i<n;i+=2)
	{
		auto d=K[i],e=K[i+1];
		if (d.x+e.x<G[0].x)
		{
			num-=d.x+e.x;
			//cout<<e.x<<" "<<d.x<<"\n";
			ans+=2;
			E.push_back(d.y);
			E.push_back(e.y);
			xx=d.x,yy=e.x;
		}
		else
		{
			E.push_back(d.x);
			E.push_back(e.x);
		}
	}
	//cout<<"ans:"<<ans<<"num:"<<num<<"\n\n";
	long long cnt=num,tot=ans;
	ans+=(num/G[0].x)*2;
	num=num%G[0].x;
	sort(E.begin(),E.end());
	for (auto x:E)
	{
		//cout<<x<<"\n";
		if (x==0) continue;
		else if (num>=x)
		{
			ans++;
			num-=x;
		}
	}
	cnt+=yy,tot--;
	tot+=(cnt/G[0].x)*2;
	cnt=cnt%G[0].x;
	//sort(E.begin(),E.end());
	for (auto x:E)
	{
		//cout<<x<<"\n";
		if (x==0) continue;
		else if (cnt>=x)
		{
			tot++;
			cnt-=x;
		}
	}
	printf("%lld",max(ans,tot));
	return 0;
}
