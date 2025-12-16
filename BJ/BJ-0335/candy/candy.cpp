#include <iostream>
#include <algorithm>

using i64 = long long;

const int MAXN = 1e5 + 5;

int n;
i64 m;
struct node{
	i64 x, y;
	int num;
}C[MAXN];

bool cmp(node a, node b){
	return a.x + a.y < b.x + b.y;
}

bool cmp2(node a, node b){
	return a.x < b.x;
}

int main(){
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	std::ios::sync_with_stdio(false);
	std::cin.tie(nullptr);
	std::cout.tie(nullptr);

	std::cin >> n >> m;
	for(int i = 1; i <= n; ++i){
		std::cin >> C[i].x >> C[i].y;
		C[i].num = i;
	}

	std::sort(C + 1, C + 1 + n, cmp);
	i64 cnt = (m / (C[1].x + C[1].y)) * 2;
	i64 cur = cnt / 2;
	i64 res = m - cur * (C[1].x + C[1].y);
	i64 p = C[1].x + C[1].y;
	std::sort(C + 1, C + 1 + n, cmp2);
	for(int i = 1; i <= n; ++i){
		if(C[i].x <= res){
			res -= C[i].x;
			++cnt;
		}else if(C[i].x + C[i + 1].x < p && i != n && cur > 0){
			res += (p - C[i].x - C[i + 1].x);
			++i;
			--cur;
		}else{
			break;
		}
	}

	std::cout << cnt;
	return 0;
}
