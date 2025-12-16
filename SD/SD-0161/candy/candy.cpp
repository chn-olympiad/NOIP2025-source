#include <bits/stdc++.h>
#define int long long

using namespace std;

void rd(int &x){
	x = 0; int flag = 1; char c = getchar();

	while(c < '0' || c > '9'){
		if(c == '-') flag = -1;
		c = getchar();
	}
	while(c >= '0' && c <= '9'){
		x = (x << 1) + (x << 3) + (c & 15);
		c = getchar();
	}
	x *= flag;
}

const int N = 1e5 + 5;

int n, m;
struct node{
	int x, y;
	bool operator <(const node &others){
		return x < others.x;
	}
}Can[N];

signed main(){

	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);


	rd(n), rd(m);
	
	int Mn = (int)1e18;
	for(int i = 1; i <= n; i ++){
		rd(Can[i].x), rd(Can[i].y);	
		Mn = min(Mn, Can[i].x + Can[i].y);
	}
	sort(Can + 1, Can + 1 + n);
	
	int sum = 0;
	int ans = 0;
	for(int i = 0; i <= n; i ++){
		if(sum > m) break;
		sum += Can[i].x;
		int nw = i + ((m - sum) / Mn) * 2;
		ans = max(ans, nw);
	}
	cout << ans << '\n';

	
	return 0;
}


