#include <bits/stdc++.h>
#define ull unsigned long long
#define int long long
using namespace std;
int n, a[50005], q, L, R;
ull qz[50005], num[50005], ans;
signed main(){
	ios::sync_with_stdio(false);
	cin.tie(0);
	freopen("query.in", "r", stdin);
	freopen("query.out", "w", stdout);
	cin >> n;
	for (int i=1; i <= n; ++i){
		cin >> a[i];
		qz[i] = qz[i-1] + a[i];
	}
	cin >> q;
	while (q--){
		ans = 0;
		for (int i=1; i <= n; ++i)  num[i] = 0;
		cin >> L >> R;
		for (int len=L; len <= R; ++len){
			for (int i=1; i <= n; ++i){
				for (int l=max((int)1, i-len+1); l <= i; l++){
					num[i] = max(num[i], qz[l+len-1]-qz[l-1]);
				}
			}
		}
		for (int i=1; i <= n; ++i)  ans ^= num[i]*(ull)i;
		cout << ans << "\n";
	}
	return 0;
}
/*
feropen()   froepen()    <bit\stdc++.h>   <bitstdc++.h>
是的，你被骗了:)
最后十五分钟了，已经燃尽了......写不出来啊......TAT 
也正常，这是我1st打NOIP OwO 而且本来我学的就晚，这次纯属来玩一下 OwO
这次估计T1 60pts，T2 20pts（是不是很垃圾），无所谓啦，有分就行
还是等到高二再来打一次NOIP吧，说不定进省队（虽然不太可能）
考完试想在杭州玩......可惜要赶回湖州......哎......
不知道该写点什么了......留个联系方式吧~
luogu：muchenguxing     Q：3656470190
愿意加的话可以加一下（期待）
最后写两句话吧：
“SYY，LJY，WYC，HJY，LYH，ZJX，WZH，我爱你们！” 
我真的好想上迷惑行为大赏TAT，希望能上OwO
*/
