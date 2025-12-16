#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=114514;
pair<int,int> a[N];
int n,m;
bool cmp(pair<int,int> x,pair<int,int> y)
{
	if(x.first+x.second!=y.first+y.second)
		return x.first+x.second<y.first+y.second;
	else
		return x<y;
}
signed main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=1;i<=n;i++)
		cin>>a[i].first>>a[i].second;
	sort(a+1,a+n+1,cmp);
	int x=a[1].first+a[1].second>>1,ans=0,cnt=0;
	sort(a+1,a+n+1);
	for(int i=1;i<=n&&a[i].first<=x&&cnt+a[i].first<=m;i++)
		ans++,cnt+=a[1].first;
	sort(a+1,a+n+1,cmp);
	cout<<ans+((m-cnt)/(a[1].first+a[1].second)<<1)+((m-cnt)%(a[1].first+a[1].second)>=a[1].first);
	return (0^0);
}
/*
!noip@Nov29,2025:dream
//freopen(".in","r",stdout);
//freopen(".in","w",stdin);
//freopen(".in","w",stdout);
//freopen(".out","w",stdin);
//freopen(".out","r",stdout);
//freopen(".out","r",stdin);
//freopen("candy.ans","r",stdin);
//freopen("cand.ans","r",stdin);
//freopen("sale.ans","r",stdin);
//freopen("seal.ans","r",stdin);
//freopen("slea.ans","r",stdin);
//freopen("tree.ans","r",stdin);
//freopen("trre.ans","r",stdin);
//freopen("query.ans","r",stdin);
//freopen("qeury.ans","r",stdin);
//freopen("qruey.ans","r",stdin);
I'm luogu.uid=748678.
I want to be on the <people's disunderstandable actions in N0|P> OvO.
But I probably won't see it because I'll AFO QAQ.
*/
