#include <bits/stdc++.h>
#define ll long long
#define ull unsigned long long
using namespace std;
const int N = 3010;

ll n, a[N], qu, maxx[N][N], sum[N], k[N][N];
deque<ll> q;
vector<int> e[N];

ll Add(int x, int l){
	return sum[x + l - 1] - sum[x - 1];
}
void Init1(){
	for(int len = 2;len <= n;len++){
		while(!q.empty()) q.pop_back();
		for(int l = 1;l <= n;l++){
			if(l <= n - len + 1){
				ll x = Add(l, len);
				while(!q.empty() && Add(q.back(), len) < x){
					q.pop_back();
				}
				q.push_back(l);
			}
			if(!q.empty() && q.front() <= l - len) q.pop_front();
			maxx[l][len] = Add(q.front(), len);
			//cout << l << ' ' << len << ' ' << maxx[l][len] << '\n';
		}
	}
}
int main(){
	freopen("query.in", "r", stdin);
	freopen("query.out", "w", stdout);
	ios::sync_with_stdio(false);
	cin.tie(NULL);
	
	cin >> n;
	for(int i = 1;i <= n;i++){
		cin >> a[i];
		maxx[i][1] = a[i];
		sum[i] = sum[i - 1] + a[i];
	}
	
	Init1();
	cin >> qu;
	for(int i = 1, l, r;i <= qu;i++){
		cin >> l >> r;
		for(int j = l;j <= r;j++){
			e[j].push_back(i);
		}
	}
	
	memset(k, -0x3f, sizeof(k));
	
	for(int i = 1;i <= n;i++){
		for(int len = 1;len <= n;len++){
			for(auto v : e[len]){
				k[v][i] = max(k[v][i], maxx[i][len]);
			} 
		}
	}
	
	for(int i = 1;i <= qu;i++){
		ull ans = 0;
		for(int j = 1;j <= n;j++){
			ll o = k[i][j] * j;
			ans ^= o;
		}
		cout << ans << '\n';
	}
	return 0;
}
/*
4
2 4 -5 1
3
1 2
3 4
1 4

*/

