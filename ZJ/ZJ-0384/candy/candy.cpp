#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
#define inf 1e18
#define int long long 
const int maxn = 1e5+100;
ll n,m,mn = inf,ans = 0,mnpos;
struct candy{
	ll x,y,sum,id,tmp;
} a[maxn+100];

bool cmp(candy A,candy B){
	return A.x < B.x;
}

signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	cin >> n >> m;
	for(int i = 1;i <= n;i++){
		cin >> a[i].x >> a[i].y;
		a[i].sum = a[i].x + a[i].y;
		a[i].id = i;
		if(a[i].x + a[i].y < mn){
			mn = min(mn,a[i].x+a[i].y);
			mnpos = i;
		}
	}
	sort(a+1,a+1+n,cmp);
	ll tmp = 0,tmpcnt = 0,cnt = 0,sum = 0,fs;
	for(int i = 1;i <= n;i++){
		sum += a[i].x;
		cnt++;
		if(cnt == 2){
			if(sum < mn){
				tmp += sum;
				tmpcnt += 2;
				swap(a[i].x,a[i].y);
				swap(a[i-1].x,a[i-1].y);
			}
			cnt = 0;
			sum = 0;
		}
	}
	fs = a[mnpos].x;
	ans = (m - tmp) / mn * 2 + tmpcnt;
	m = (m - tmp) % mn;
	if(m >= fs) ans++,m -= fs; 
	sort(a+1,a+1+n,cmp);
	for(int i = 1;i <= n;i++){
		m = m - a[i].x;
		swap(a[i].x,a[i].y);
		if(m < 0){
			cout << ans << '\n';
			return 0;
		}
		ans++;
	}
	cout << ans << '\n';
	return 0;
}
