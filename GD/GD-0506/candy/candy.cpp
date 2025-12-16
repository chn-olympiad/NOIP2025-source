#include<bits/stdc++.h>
#define int long long

using namespace std;

const int N = 1e5 + 10;

struct candy{
	int xi, yi, total, xu;
}a[N];

int n, m, cnt = 0, minNum = 1e18;
int reg;

bool cmp(candy a, candy b){
	if(a.xu == reg) return 0;
	if(b.xu == reg) return 1;
	return a.xi < b.xi;
}

bool cmp1(candy a, candy b){
	return a.xi < b.xi;
}

signed main(){
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	cin >> n >> m;
	for(int i = 1; i <= n; i++){
		cin >> a[i].xi >> a[i].yi;
		a[i].total = a[i].xi + a[i].yi;
		if(minNum > a[i].total) minNum = a[i].total, reg = i;
		a[i].xu = i;
	}
	int now = 0;
	if(minNum <= m){
		now = m / minNum * 2;
		int x1 = a[reg].xi, y1 = a[reg].yi;
		sort(a + 1, a + n + 1, cmp);
		if(m - now / 2 * minNum >= a[n].xi) now++;
		int flag = 0, sum = 0, flag1 = 0;
		for(int i = now; i > 0; i--){
			int cnt = i / 2 * minNum;
			if(i % 2 == 1) cnt += x1;
			int x = m - cnt;
			x -= sum;
			for(int j = flag + 1; j <= n - 1; j++){
				if(x >= a[j].xi && flag <= n - 1){
					x -= a[j].xi;
					sum += a[j].xi;
					flag++;
				}else break;
			}
			if(flag + i > now) now = flag + i;
		}
	}else{
		sort(a + 1, a + n + 1, cmp1);
		for(int i = 1; i <= n; i++){
			if(m >= a[i].xi){
				m -= a[i].xi;
				now++;
			}else break;
		}
	}
	cout << now << endl;
} 
