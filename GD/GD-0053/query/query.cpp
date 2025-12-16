#include<iostream>
#include<deque>
#include<vector>
using namespace std;
#define N 50010
#define Q 1025
int n,a[N],m,l[Q],r[Q];
long long b[N],ans[Q][N],val[N];
bool vis[N];
deque<pair<int,int> > q;
vector<int> g;
int main()
{
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	cin>>n;
	for(int i=1;i<=n;i++)
	{
		cin>>a[i];
		b[i]=b[i-1]+a[i];
	}
	cin>>m;
	for(int i=1;i<=m;i++)
	{
		cin>>l[i]>>r[i];
		for(int j=1;j<=n;j++)
		 ans[i][j]=-10000000000;
		for(int j=l[i];j<=r[i];j++)
		 vis[j]=true;
	}
	for(int len=1;len<=n;len++)
	if(vis[len])
	{
		while(!q.empty())
		 q.pop_back();
		for(int i=n;i>=1;i--)
		{
			if(i>=len)
			{
				while(!q.empty()&&q.back().first<=b[i]-b[i-len])
				 q.pop_back();
				q.push_back(make_pair(b[i]-b[i-len],i));
			}
			while(!q.empty()&&q.front().second>i+len-1)
			 q.pop_front();
			val[i]=q.front().first;
		}
		for(int i=1;i<=m;i++)
		if(len>=l[i]&&len<=r[i])
		{
			for(int j=1;j<=n;j++)
			 ans[i][j]=max(ans[i][j],val[j]);
		}
	}
	for(int i=1;i<=m;i++)
	{
		unsigned long long res=0;
		for(unsigned long long j=1;j<=n;j++)
		{
//			cerr<<ans[i][j]<<" ";
			res^=j*(unsigned long long)ans[i][j];
		}
//		cerr<<endl;
		cout<<res<<"\n";
	}
}
