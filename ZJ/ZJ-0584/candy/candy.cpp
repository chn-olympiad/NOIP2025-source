#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N = 1e5 + 5;
struct g{
	int x,y,s;
}a[N];
int n,m,ans;
bool cmp(g x,g y)
{
	return x.x < y.x;
}
signed main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios :: sync_with_stdio(0);
	cin.tie(nullptr);
	cout.tie(nullptr);
	cin >> n >> m;
	int sum = LONG_LONG_MAX,k,maxn = -1;
	for(int i = 1;i <= n;i++) cin >> a[i].x >> a[i].y;
	sort(a + 1,a + n + 1,cmp);
	for(int i = 1;i <= n;i++)
		if(a[i].x + a[i].y < sum){
			sum = a[i].x + a[i].y;
			k = i;
		}
	ans = m / (a[k].x + a[k].y) * 2;
	int p = m % (a[k].x + a[k].y),f = 1;
	if(p >= a[k].x) p -= a[k].x,ans++,f = 0;
	maxn = max(maxn,ans);
	int i = 1;
	while(i <= n){
		if(i == k){
			i++;
			continue;
		} 
		if(p >= a[i].x) p -= a[i].x,ans++,maxn = max(maxn,ans),i++;
		else{
			ans--;
			if(maxn - ans > 2) break;
			if(f) p += a[k].y,f = !f;
			else p += a[k].x,f = !f;
		}
	}
	cout << maxn;
	return 0;
}


/*
此处特别感谢 l*z 你一路以来对我的关心与帮助
是你帮助我学会了众多新算法
在模拟赛时帮助我灵感迸发 
在机房一起打游戏
真的很喜欢喜欢你呢 
希望还能再在机房中相会

——2025/11/29 12:57 
*/
