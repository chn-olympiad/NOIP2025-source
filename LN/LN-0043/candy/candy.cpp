#include <bits/stdc++.h>
using namespace std;
namespace WfhKing{void Main();}
signed main(){return WfhKing::Main(),0;}
namespace WfhKing
{
	#define int long long 
	const int N = 1e5+7;
	int n,m,ans = 0;
	struct node 
	{
		int x,y,id;
	}a[N],b[N];
	bool cmp(node x,node y)
	{return x.x < y.x;}
	bool vis[N];
	int nowans = 0;
	void solve()
	{
		int maxn = (1ull<<63)-1;
		//printf("%lld\n",nowans);
		//for(int i=1;i<=n;i++) printf("%lld %lld %lld\n",a[i].x,a[i].y,i);
		//printf("\n");
		for(int i=1;i<=n;i++) maxn = min(maxn,a[i].x + a[i].y);
		sort(a+1,a+n+1,cmp);
		for(int i=1;i<=n;i++)
		{
			//printf("%lld %lld\n",maxn,a[i].x);
			if(a[i].x*2 >= maxn) break;
			if(a[i].x + nowans > m) break;
			nowans += a[i].x;
			vis[a[i].id] = 1;
			ans ++ ;
		}
		//printf("%lld ",ans);
		ans += ((m-nowans)/maxn)*2;
		nowans = (m-nowans)%maxn;
		for(int i=1;i<=n;i++) 
		{
			if(vis[a[i].id] == 1) b[i].x = a[i].y;
			else b[i].x = a[i].x;
		}sort(b+1,b+1+n,cmp);
		for(int i=1;i<=n;i++) 
		{
			if(nowans - b[i].x < 0) continue;
			nowans-=b[i].x;
			ans++;
		}
		return ;
	}
	void Main()
	{
		freopen("candy.in","r",stdin);
		freopen("candy.out","w",stdout);
		scanf("%lld%lld",&n,&m);
		for(int i=1;i<=n;i++) scanf("%lld%lld",&a[i].x,&a[i].y);
		for(int i=1;i<=n;i++) a[i].id = i;
		solve();
		printf("%lld",ans);
		return ;
	}
}
