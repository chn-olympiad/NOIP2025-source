#include <bits/stdc++.h>
using namespace std;
typedef unsigned long long ull;
typedef long long ll;
struct node{
	ll a,b;
};
ll n,m,mn = 1e18,ans;
ll a[100005],b[100005];
bool vis[100005];

bool cmp(node x,node y){
	return x.a + x.b < y.a + y.b;
}

bool CMP(node x,node y){
	return x.a < y.a;
}

int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	cin >> n >> m;
	for(int i = 1;i <= n;i++){
		cin >> a[i] >> b[i];
		mn = min(a[i] + b[i],mn);
	}
	sort(a + 1,a + 1 + n);
	ll sum = 0,pos = n;
	for(int i = 1;i <= n;i++){
		sum += a[i];
		if(sum > m){
			sum -= a[i];
			pos = i - 1;
			break;
		}
	}
	ans += pos;
	m -= sum;
	// cout << ans << " " << m << " " << mn << " " << pos << "\n";
	for(int i = pos;i >= 2;i--){
		if(vis[i] == 0 && a[i] + m % mn >= mn){
			ans--;
			m += a[i];
			vis[i] = 1;
		}else if(vis[i] == 0 && vis[i - 1] == 0 && a[i] + a[i - 1] + m % mn >= mn){
			ans -= 2;
			m += a[i] + a[i - 1];
			vis[i] = vis[i - 1] = 1;
		}
	}
	if(vis[1] == 0 && a[1] + m % mn >= mn){
		ans--;
		m += a[1];
		vis[1] = 1;
	}
	// for(int i = pos;i >= 0;i--){
	// 	if(vis[i] == 0 && a[i] + m % mn >= mn){
	// 		ans--;
	// 		m += a[i];
	// 		vis[i] = 1;
	// 	}
	// }
	// cout << ans + m / mn * 2 << " " << m;
	cout << ans + m / mn * 2;
	return 0;
}
/*
time:1.25h(75min)
*/