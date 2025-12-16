#include<bits/stdc++.h>
using ll = long long;
using namespace std;
const int N = 5e4 + 5;
ll n,a[N],q,l,r,s[N],p;
unsigned long long ans,k;
signed main()
{
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	ios :: sync_with_stdio(0);
	cin.tie(nullptr);
	cout.tie(nullptr);
	cin >> n;
	for(int i = 1;i <= n;i++) cin >> a[i],s[i] = s[i - 1] + a[i];
	cin >> q;
	while(q--){
		ans = 0;
		cin >> l >> r;
		for(ll i = 1;i <= n;i++){
			p = LONG_LONG_MIN;
			for(ll lx = 1;lx <= i;lx++)
				for(ll ly = max(lx + l - 1,i);ly <= min(n,lx + r - 1);ly++) p = max(p,s[ly] - s[lx - 1]);
			k = (i * p + 1) + (-1ull);
			ans ^= k;
		}
		cout << ans << "\n";
	}
	return 0;
}

/*
现在是2025 11 29 下午 12：47 
离2025 NOIP 结束还有不到13min
作为笔者oi生涯以来参加的第一场很可能也是最后一场noip

oi时光作为笔者16年中不可或缺的一部分
无论是晚自习去上oi课之前疯狂补作业的忙碌
还是学习新算法时的困难和成功
机房里打游戏的喧嚣 这些都已经渐渐离我而去
变得越来越缥缈。。

——于zjhz 
*/
