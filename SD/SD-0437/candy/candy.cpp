#include<iostream>
#include<algorithm>
#include<vector>
#include<queue>
using namespace std;
unsigned int x[100100],y[100100];
unsigned int q[100100];
bool sub1=1;
bool sub2=1;
unsigned int dp[100100];
vector<unsigned int>w;
vector<int>v;
struct node{
	long long val;
	int id;
	bool f=0;
	inline bool operator > (const node & x)const
	{
		return this->val>x.val;
	}
};
priority_queue<node,vector<node>,greater<node> >que;
int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin.tie(0)->sync_with_stdio(0);
	int n;
	long long m;
	cin>>n>>m;
	for(int i=1;i<=n;i++)
	{
		cin>>x[i]>>y[i];
		if(x[i]!=y[i])sub1=0;
		if(x[i]<y[i])sub2=0;
	}
	if(sub1)
	{
		sort(x+1,x+n+1);
		cout<<m/x[1];
		return 0;
	}
	if(sub2)
	{
//		cout<<"XXX"<<'\n';
		for(int i=1;i<=n;i++)
		{
			q[i]=x[i]+y[i];
		}
		sort(q+1,q+n+1);
		sort(x+1,x+n+1);
		int ans=2*(m/q[1]);
//		cout<<ans<<'\n';
		m-=(m/q[1])*q[1];
		for(int i=1;i<=n;i++)
		{
			if(m<x[i])break;
			ans++;
			m-=x[i];
		}
		cout<<ans;
		return 0;
	}
	if(n>1000&&m>10000)
	{
		long long ans=0;
		for(int i=1;i<=n;i++)
		{
			node D;
			D.val=x[i];
			D.id=i;
			D.f=0;
			que.push(D);
			q[i]=x[i]+y[i];
		}
		sort(q+1,q+n+1);
		ans=2*(m/q[1]);
		m-=(m/q[1])*q[1];
		while(true)
		{
			auto A=que.top();
			que.pop();
			long long val=A.val;
			int id=A.id;
			bool f=A.f;
			if(val>m)
			{
				break;
			}
			else
			{
				ans++;
				m-=val;
				if(f)
				{
					node D;
					D.val=x[id];
					D.id=id;
					D.f=0;
					que.push(D);
				}
				else
				{
					node D;
					D.val=y[id];
					D.id=id;
					D.f=1;
					que.push(D);
				}
			}
		}
		cout<<ans;
		return 0;
	}
	for(int i=1;i<=n;i++)
	{
		int cnt=0;
		int W=0;
		while(W<m)
		{
			cnt++;
			if(cnt%2==1)W+=x[i];
			else W+=y[i];
			w.emplace_back(W);
			v.emplace_back(cnt);
		}
	}
	for(int i=0;i<w.size();i++)
	{
		for(int j=m;j>=w[i];j--)
		{
			dp[j]=max(dp[j],dp[j-w[i]]+v[i]);
		}
	}
	cout<<dp[m];
}
