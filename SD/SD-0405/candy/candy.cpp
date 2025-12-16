#include<bits/stdc++.h>
#define ll long long
#define pb push_back
#define fi first
#define se second
#define pii pair<int, int>
#define ls (root << 1)
#define rs (root << 1 | 1)
#define int ll 
#define fastio ios :: sync_with_stdio(false);\
			   cin.tie(nullptr);\
			   cout.tie(nullptr);
			   
using namespace std;

/*
该开 long long 的开了吗？
前向星 h memset了吗？
多测清空了吗？
最后检查文操了吗？
数据点分治写 return 0; 了吗？ 
*/ 

const int maxn = 1e5 + 10;

struct node{
	int x, y, sum;
	bool vis1, vis2;
}s[maxn];

int n, m;
bool flagA = 1;

// 先按 sum 排序，先买 sum 更小的
// 剩下的钱是 m % s[1].sum ，然后去买其他的糖，一种买一颗
// 按 x 排序 

signed main(){
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	fastio
	cin >> n >> m;
	for(int i = 1; i <= n; i++){
		cin >> s[i].x >> s[i].y;
		s[i].sum = s[i].x + s[i].y;
		if(s[i].x != s[i].y)
			flagA = 0;
	}
	if(flagA){
		sort(s + 1, s + 1 + n, [](node a, node b){return a.x < b.x;});
		ll ans = m / (s[1].x);
		cout << ans << endl;
		return 0;
	}
	sort(s + 1, s + 1 + n, [](node a, node b){return a.sum < b.sum;});
	int ans1 = m / (s[1].sum) * 2 /*+ m % s[1].sum / s[1].x*/;
	int ans2 = ans1 - 2;
//	cout << maxx1 << endl;
//	for(int i = 1; i <= n; i++)
//		cerr << s[i].sum << endl;
	int sy = m % (s[1].sum); // 剩余的钱 
	int sy2 = m % s[1].sum + s[1].sum;
	sort(s + 1, s + 1 + n, [](node a, node b){return a.x < b.x;}); 
	int idx1 = 1, idx2 = 1;
	while(sy > 0 && idx1 <= n){
		sy -= s[idx1].x;
		if(sy < 0) break;
		idx1++;
		ans1++;
		s[idx1].vis1 = 1;
	}
//	sy += s[idx1].x;
//	s[idx1].vis1 = 1;
//	idx1 = 1;
//	sort(s + 1, s + 1 + n, [](node a, node b){return a.y < b.y;});
//	while(sy > 0 && idx1 <= n){
//		if(!s[idx1].vis1){
//			idx1++;
//			continue;
//		}
//		sy -= s[idx1].y;
//		if(sy < 0) break;
//		idx1++;
//		ans1++;
//	} 
	if(sy2 <= m){
		while(sy2 > 0 && idx2 <= n){
			sy2 -= s[idx2].x;
			if(sy2 < 0) break;
			idx2++;
			ans2++;
			s[idx2].vis2 = 1;
	//		cerr << "_____" << sy2 << endl;
		}
		sy2 += s[idx2].x;
		idx2 = 1;
	}
//	cerr << sy + s[idx1].x << ' ' << sy2 + s[idx2].x << endl;
//	if(ans1 > ans2) cerr << 1 << endl;
//	else cerr << 2 << endl;
//	cerr << ans1 << ' ' << ans2 << endl;
	cout << max(ans1, ans2) << endl;
	return 0;

}
/*
sample 1:

2 10
4 1
3 3

sample 2

3 15
1 7
2 3
3 1
*/

