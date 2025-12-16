#include<bits/stdc++.h>
#define ull unsigned long long
#define int long long
using namespace std;
const int INF=1e18;
const int N=1e5+7;
int n,m;
struct node
{
	int x,y;
	ull sum;
	bool vis;
};

bool cmp(node a,node b)
{
	if(a.sum!=b.sum) return a.sum<b.sum;
	if(a.x!=b.x) return a.x<b.x;
	else return a.y<b.y;
}
bool CMP(node a,node b)
{
	if(a.x!=b.x) return a.x<b.x;
	else return a.y<b.y;
}

signed main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);cout.tie(0);
	
	cin>>n>>m;
	vector<node> s(n);
	for(int i=0;i<n;i++)
	{
		cin>>s[i].x>>s[i].y;
		s[i].sum=s[i].x+s[i].y;
		s[i].vis=false;
	}
	sort(s.begin(),s.end(),cmp);
	ull ans=(m/s[0].sum)*2,x=m%s[0].sum;
	s[0].vis=true;
	if(!x) cout<<ans<<"\n";
	else
	{
		ull ANS=ans-1ll,xx=x+s[0].y;
		sort(s.begin(),s.end(),CMP);
		for(int i=0;i<n;i++)
		{
			if(xx>=s[i].x&&!s[i].vis)
			{
				xx-=s[i].x;
				ANS++;
			}
			if(xx<s[i].x) break;
		}
		int i=0;
		while(x&&i<n)
		{
			if(s[i].y<=s[i].x&&x>=(s[i].x+s[i].y))
			{
				int idx=x/s[i].sum;
				ans+=idx*2;
				x-=idx*s[i].sum;
			}
			else
			{
				if(s[i].x<=x)
				{
					x-=s[i].x;
					ans++;
				}
				else break;
			}
			i++;
		}
		cout<<max(ans,ANS)<<"\n";
	}
	return 0;
}
