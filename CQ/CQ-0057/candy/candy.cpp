#include<bits/stdc++.h>
using namespace std;
#define N 200005
#define int long long
#define INF 1000000000000000000
namespace lzz
{
	int n,m,ans;
	struct node
	{
		int x,y;
		bool operator<(const node &b)const
		{
			if(x==b.x)return y<b.y;
			return x<b.x;
		}
	}a[N]; 
	int main()
	{
		freopen("candy.in","r",stdin);
		freopen("candy.out","w",stdout);
		cin>>n>>m; int mn=INF;
		for(int i=1;i<=n;i++)cin>>a[i].x>>a[i].y,mn=min(mn,a[i].x+a[i].y);
		sort(a+1,a+n+1); 
		for(int i=0;i<=n;i++)
		{
			m-=a[i].x;
			if(m>=0)ans=max(ans,(m/mn)*2+i);//枚举哪些人拿了奇数糖
		}cout<<ans<<'\n';
		return 0;
	}
}
signed main()
{
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	return lzz::main();
}

