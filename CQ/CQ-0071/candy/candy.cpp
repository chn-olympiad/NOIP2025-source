#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N = 100010;
namespace cza{
	int n, m;
	int x[N], y[N];
	int tmp[N], tcnt;
	int main(){
		freopen("candy.in", "r", stdin);
		freopen("candy.out", "w", stdout);
		ios::sync_with_stdio(0), cin. tie(0), cout. tie(0);
		cin >> n >> m;
		int mipos = 1;
		tcnt = 0;
		for(int i = 1; i <= n; i++){
			cin >> x[i] >> y[i];
			if(x[mipos] + y[mipos] > x[i] + y[i]) mipos = i;
			tmp[++tcnt] = x[i];
		}
		sort(tmp + 1, tmp + 1 + tcnt);
		int ans = 0;
		int now = 0;
		for(int i = 1; i <= tcnt + 1; i++){
			ans = max(ans, i - 1 + (((m - now) / (x[mipos] + y[mipos])) * 2));
			now += tmp[i];
		}
		cout << ans;
		return 0;
	}
}
signed main(){
	return cza::main();
}
/*
candy.exe < candy1.in > candy.out && fc /w candy.out candy1.ans
candy.exe < candy2.in > candy.out && fc /w candy.out candy2.ans
candy.exe < candy3.in > candy.out && fc /w candy.out candy3.ans
candy.exe < candy4.in > candy.out && fc /w candy.out candy4.ans
candy.exe < candy5.in > candy.out && fc /w candy.out candy5.ans
candy.exe < candy6.in > candy.out && fc /w candy.out candy6.ans
candy.exe < candy7.in > candy.out && fc /w candy.out candy7.ans
*/
