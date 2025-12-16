#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=1e5+7;
struct node
{
	int x,y;
}a[N];
struct node1
{
	int val,knd;
	bool operator<(const node1 &other)
	{
		return val<other.val;
	}
};
int n,m,ans;
bool bz[N];
vector<node1> res;
signed main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin >> n >> m;
	int i,j,k;
	for(i=1;i<=n;i++)
	{
		scanf("%lld%lld",&a[i].x,&a[i].y);
		res.push_back({a[i].x+a[i].y,2});
		res.push_back({a[i].x*2,0});
		res.push_back({a[i].y*2,1});
	}
	sort(res.begin(),res.end());
	if(m*2<res[0].val)
	{
		cout << 0 << endl;
		return 0;
	}
	for(i=0;i<3*n;i++)
	{
		switch(res[i].knd){
			case 0:
				m-=res[i].val/2;
				ans++;
				bz[i]=1;
				break;
			case 1:
				if(bz[i]==1)
				{
					m-=res[i].val/2;
					ans++;
					bz[i]=0;
				}
				break;
			default:
				if(m>=res[i].val)
				{
					ans+=m/res[i].val*2;
					m=m%res[i].val;
				}
				break;
		}
		if(m*2<res[i].val) break;
	}
	cout << ans << endl;
	return 0;
} 
