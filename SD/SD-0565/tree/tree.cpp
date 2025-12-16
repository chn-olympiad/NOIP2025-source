#include <bits/stdc++.h>
#define ll long long
#define ld long double
#define PII pair<int, int>
#define mset(_, __) memset(_, __, sizeof(_))
using namespace std;

int T;
const int N = 8009;
int n, m;
vector<int> g[N];

void solve() {
	cin >> n >> m;
	for (int i = 2, u; i <= n; i ++) {
		cin >> u;
		g[i].push_back(u), g[u].push_back(i);
	}
	if (m <= 2) {
		
	}
}

signed main() {
	freopen("tree.in", "r", stdin);
	freopen("tree.out", "w", stdout);
    ios::sync_with_stdio(0);
    cin.tie(0), cout.tie(0);

	cin >> T;
	while (T --) {
		solve();
	}

    return 0;
}

/*

Love_Nahida_Forever
RP++

!noip@Nov29,2025:dream

T3 try 1
怎么还有半个小时。。。
该来的最终还是会到来 
可以说没留下遗憾吗？可以吧，不可以吧。
人生最后一场 NOIP 了
如果我再努力一点，结果会不会不同呢？
感谢我的教练 李老师  
感谢我的家人
希望机房大佬 @Mazen 可以进入省队
RP++ 
Away From OI.
我该在哪里停留？我问我自己。 
让世界彻底遗忘我。 
文化课落下了好多啊，怎么补呢。。（  

*/

