#include <bits/stdc++.h>
using namespace std;
#define int long long
const int N=1e5+5;
struct Point{
	int x,y; 
}a[N];
int n,m,sum[N],ans,minn;
bool cmp(Point x,Point y){
	return x.x<y.x;
}
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	cin >> n >> m;
	for(int i = 1;i <= n;i++)cin >> a[i].x >> a[i].y;
	sort(a+1,a+1+n,cmp);minn=a[1].x+a[1].y;
	for(int i = 1;i <= n;i++)sum[i]=sum[i-1]+a[i].x,minn=min(minn,a[i].x+a[i].y);
	ans=(m/minn)*2ll;
	for(int i = 1;i <= n;i++){
		if(m<sum[i])break;
		ans=max(ans,i+((m-sum[i])/minn)*2ll);
	}cout << ans;
	return 0;
}
/*
今年怎么每次都是贪心起手
很自然的暴力是每次选能选的最小，一定是对的 
最终的模型一定是二元组选了若干个个，然后个别的再选
算法思路出来了
首先我们考虑每次拿一定是拿最优秀的那一组xi+yi
然后实际上我们有调整方案诸如选前xi大
然后就做完了，不知道对不对，我觉得没什么问题 
*/
