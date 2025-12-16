#include<bits/stdc++.h>
#define ll long long
#define ull unsigned long long 
#define mp make_pair
#define fir first
#define sec second
using namespace std;
int n;
ll m;
ll singpr[100005], pairpr, minpr = LONG_LONG_MAX;
ll ans;
int main(){
	ios::sync_with_stdio(0);
	cin.tie(0);
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	cin >> n >> m;
	for(int i = 1; i <= n; i++){
		cin >> singpr[i] >> pairpr;
		minpr = min(minpr, pairpr+singpr[i]);
	}
	sort(singpr+1, singpr+n+1);
	ll tot = 0;
	for(int i = 0; i <= n; i++){
		tot += singpr[i];
		if(tot > m) break;
		ans = max(ans, i+(m-tot)/minpr*2);
	}
	cout << ans;
	return 0;
}
