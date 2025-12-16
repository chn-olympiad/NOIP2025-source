#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int maxn = 1e5 + 9, intmax = 2e9;
int a[maxn][3];
ll ans = 0;
struct node{
	int val, id;
} b[maxn];
bool cmp(node x, node y){
	return x.val < y.val;
}
int main(){
    freopen("candy.in", "r", stdin);
    freopen("candy.out", "w", stdout);
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    int n, minn = intmax, idx = 0;
    bool flag = 0;
    ll m;
    cin >> n >> m;
    for(int i = 1;i <= n;i++){
    	cin >> a[i][1] >> a[i][2];
		if(minn > a[i][1] + a[i][2]){
			idx = i;
			minn = a[i][1] + a[i][2];
		}
		b[i] = {a[i][1], i};
	}
	sort(b + 1, b + 1 + n, cmp);
	int l = 1;
	for(l = 1;l <= n && b[l].val <= minn / 2 && b[l].val <= m;l++){
		//cout << l << endl;
		m -= b[l].val;
		ans ++;
		if(b[l].id == idx) flag = 1;
	} 
	ans += (ll)(m / minn) * 2;
	m -= (ll)(m / minn) * minn;
	ll ans2 = ans - 1, m2 = m + minn;
	for(int i = l;i <= n && b[i].val <= m;i++){
		if(flag){
			if(b[i].val >= a[idx][2]){
				m -= a[idx][2];
				ans++;
			}
		}
		m -= b[i].val;
		ans ++;
	}
	for(int i = l;i <= n && b[i].val <= m2;i++){
		m2 -= b[i].val;
		ans2 ++;
	}
	cout << max(ans2, ans);
	return 0;
}
