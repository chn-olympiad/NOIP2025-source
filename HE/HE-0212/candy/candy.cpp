#include <bits/stdc++.h>
#define int long long
using namespace std;
const int N = 1e5 + 10;
int n, m, min_candy = INT_MAX, min_candy_id, sum[N];
struct Candy {
	int val, id;
} candies[N];

bool cmp(Candy c1, Candy c2) {
	if (c1.val == c2.val && c1.id == min_candy_id)
		return true;
	if (c1.val == c2.val && c2.id == min_candy_id)
		return false;
	return c1.val < c2.val;
}

signed main() {
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	
	cin >> n >> m;
	int a, b;
	for (int i = 1; i <= n; i++) {
		cin >> a >> b;
		if (min_candy > a + b) {
			min_candy = a + b;
			min_candy_id = i;
		}
		candies[i].val = a;
		candies[i].id = i;
	}
	candies[min_candy_id].val = min_candy;
	candies[min_candy_id].id = min_candy_id;
	sort(candies + 1, candies + 1 + n, cmp);
	int valala = 0, ans = 0, cut_id = 1, maxx = 0, maxval = 0, max_cut_id = 1, maxxans = 0;
	bool flag = false;
	for (int i = 1; i <= n; i++) {
		if (candies[i].id == min_candy_id) {
			m -= maxval;
			maxxans += m / min_candy * 2;
			m %= min_candy;
			continue;
		}
		if (flag || i % 2 == 1)
			continue;
		valala += candies[i].val + candies[i - 1].val;
		
//		cout << valala1 << endl;
		
		if (valala > min_candy * i / 2 || i + 1 == min_candy_id) {
			
//			cout << "-------\n";
			
			valala -= candies[i].val + candies[i - 1].val;
			cut_id = i;
			flag = 1;
			ans += 2;
			if (maxx > ans - i)
				maxx = ans - i, maxval = valala, max_cut_id = cut_id, maxxans = ans;
			continue;
		}
		ans += 2;
		cut_id = i + 1;
	}
	for (int i = max_cut_id; i <= n; i++) {
		if (candies[i].id == min_candy_id)
			continue;
		if (m < candies[i].val)
			break;
			
//		cout << "i=" << i << "m=" << m << endl;
		
		m -= candies[i].val;
		maxxans++;
	}
//	for (int i = 1; i <= n; i++)
//		cout << candies[i].val << endl;
	
	cout << maxxans << endl;
	return 0;	
} 
