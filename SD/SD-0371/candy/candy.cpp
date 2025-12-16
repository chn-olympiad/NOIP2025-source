#include<bits/stdc++.h>
using namespace std;

#define int long long
#define debug(x,i) cerr<<#x<<"="<<x<<" \n"[i]

const int MAX=1e5+10;
const int INF=1e18;

int x[MAX],y[MAX];
vector<int>v;
queue<int>q;

signed main()
{
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	
	int n,m;
	cin>>n>>m;
	
	int minn=INF;
	int xx,yy,id;
	for(int i=1;i<=n;i++)
	{
		cin>>x[i]>>y[i];
		if(minn>x[i]+y[i])
		{
			minn=x[i]+y[i];
			yy=y[i];
			xx=x[i];
			id=i;
		}
		
	}
	
	for(int i=1;i<=n;i++)
	{
		if(x[i]<=minn&&i!=id)
		{
			v.push_back(x[i]);
		}
	}
	
	sort(v.begin(),v.end());
	
	for(int i:v)
	{
		q.push(i);
	}

	int ans=(m/minn)*2;
	m=m%minn;
	
	bool flag=1;
	while(!q.empty())
	{
		if(m>=q.front())
		{
			m=m-q.front();
			q.pop();
			ans++;
		 } 
		else
		{
			if(flag)
			{
				m=m+yy-q.front();
				q.pop();
				flag=0;
			}
			else
			{
				m=m+xx-q.front();
				q.pop();
				flag=1;
			}
		}
	}
	
	cout<<ans<<endl;
	return 0;
 } 
