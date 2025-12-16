#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define db double
#define pir pair<int, int>
#define Ciallo true
#define fs first
#define sc second
#define MAXN 50010
#define ull unsigned ll
ll pre[MAXN], s[MAXN];
int a[MAXN];
int n,q;
int main(){
	freopen("query.in", "r", stdin);
	freopen("query.out", "w", stdout);
	cin >> n;
	for(int i = 1;i <= n; ++i){
		cin >> a[i];
		pre[i] = pre[i - 1] + a[i];
	}
	cin >> q;
	for(int i = 1;i <= q; ++i){
		int L, R;
		cin >> L >> R;
		ull ans = 0;
		for(int j = L;j <= n; ++j){
			s[j] = pre[j] - pre[j - L]; 
		}
		
		deque <pair <int, ll> > q;
		for(int j = 1;j <= n; ++j){
			while(!q.empty() && q.front().fs <= j - L)q.pop_front();
			if(j + L - 1 <= n){
				while(!q.empty() && q.back().sc <= s[j + L - 1])q.pop_back();
				q.push_back({j + L - 1, s[j + L - 1]});
			}
			ans ^= q.front().sc;
		}
		cout << ans << "\n";
	}
	
	return 0;
}

