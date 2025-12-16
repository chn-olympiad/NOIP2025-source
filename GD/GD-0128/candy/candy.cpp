#include <bits/stdc++.h>
using namespace std;
#define int long long
struct candy
{
	int x,y;
}a[100010];
signed main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	int n,m;
	cin>>n>>m;
	for(int i=1;i<=n;i++) cin>>a[i].x>>a[i].y;
	sort(a+1,a+n+1,[](candy p,candy q){return p.x+p.y<q.x+q.y;});
	int mxx=a[1].x,mxy=a[1].y;
	sort(a+1,a+n+1,[](candy p,candy q){return p.x<q.x;});
	int ans=m/(mxx+mxy)*2,cnt=0;
	for(int i=1;i<=n;i++)
	{
		if(a[i].x>max(mxx,mxy)) break;
		if(m<a[i].x) break;
		cnt++;
		m-=a[i].x;
		ans=max(ans,cnt+m/(mxx+mxy)*2);
	}
	cout<<ans;
	return 0;
}
