#include<bits/stdc++.h>
using namespace std;
const int N = 1e5+10,inf = 1e14;
int n,m,a[N],b[N],x,y,mi,S,ans,sum;
signed main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	std::ios::sync_with_stdio(0);
	cin.tie(0); cout.tie(0);
	cin >> n >> m; mi = inf;
	for(int i = 1;i <= n;i++) cin >> a[i] >> b[i],mi = min(mi,a[i]+b[i]);
	sort(a+1,a+1+n);
	for(int i = 0;i <= n;i++)
	{
		S += a[i]; if(S > m) break; 
		sum = i+((m-S)/mi)*2; ans = max(ans,sum);
	}
	cout << ans;
	return 0;
}
/*
考虑每个糖果相当于买若干次a,b，然后最多买一次a
然后考虑两个分开排序
显然偶数的一定就是选那第一个
考虑枚举买了几个奇数颗，剩下的钱全部买偶数的那个就好了 
一中机位有点挤啊（ 
*/
