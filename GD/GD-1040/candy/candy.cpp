#include <bits/stdc++.h>
#define int long long 
#define endl '\n'
using namespace std;
const int N=1e5+10;
int n,m,ans;
struct node{int x,y;}a[N];
bool cmp(node x,node y) {return x.x+x.y<y.x+y.y;}
bool cmp1(node x,node y) {return x.x<y.x;}
signed main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin>>n>>m;
	for(int i=1;i<=n;i++) cin>>a[i].x>>a[i].y;
	sort(a+1,a+n+1,cmp);
	int cnt=0;
	for(int i=1;i<=n;i++)
	{
		int z=a[i].x+a[i].y;
		if(m<z) break;
		cnt+=(m/z)*2,m-=(m/z)*z;
	}
	int p=a[1].x+a[1].y,res=0;
	sort(a+1,a+n+1,cmp1);
	ans=max(ans,cnt);
	for(int i=1;i<=n;i++)
	{
		res+=a[i].x;
		if(res<m)
		{
			ans=max(ans,cnt+i);
			continue;
		}
		int t=((res-m+p-1)/p);
		ans=max(ans,cnt-2*t+i);
	}
	cout<<ans<<endl;
	return 0;
} 
