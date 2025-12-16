#include<bits/stdc++.h>
#define LL long long
using namespace std;
const int N=1e5+5;
struct node
{
	int x,y;
}a[N];
int n,ans,mn=INT_MAX,now[N],cnt;
LL m,sum[N];
signed main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin>>n>>m;
	for(int i=1;i<=n;i++)
	{
		cin>>a[i].x>>a[i].y;
		mn=min(mn,a[i].x+a[i].y);
	}
	sort(a+1,a+1+n,[](node i,node j){return i.x<j.x;});
	for(int i=1;i<=n;i++)
	{
		if(a[i].x<=mn/2&&m>=a[i].x)
		{
			sum[++cnt]=a[i].x;
			sum[cnt]+=sum[cnt-1];
		}
		else break;
	}
	for(int i=0;i<=cnt;i++)
	{
		LL now_m=m-sum[i],now_ans=i+now_m/mn*2;
		if(a[i+1].x<=now_m%mn)now_ans++;
		ans=max(ans,now_ans);
	}
	cout<<ans;
	return 0;
}
