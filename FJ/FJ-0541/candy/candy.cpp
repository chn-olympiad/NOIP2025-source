#include<queue>
#include<cstring>
#include<iostream>
#include<algorithm>
#define int long long
#define endl '\n'
using namespace std;
const int N = 1e5 + 10;
int n,m,a[N],b[N],minn = 1e18,cnt[N];
priority_queue <pair<int,int>,vector<pair<int,int>>,greater<pair<int,int>>> h;
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	cin >> n >> m;
	bool flag = true;
	for(int i = 1;i <= n;i++){
		cin >> a[i] >> b[i];
		if(a[i] != b[i]){
			flag = false;
		}
		h.push({a[i],i});
	}
	if(flag){
		for(int i = 1;i <= n;i++){
			minn = min(minn,a[i]);
		}
		cout << m / minn;
	} else {
		for(int i = 1;i <= n;i++){
			minn = min(minn,a[i] + b[i]);
		}
		int sum = m / minn;
		int ans = sum * 2;
		m -= sum * minn;
		sort(a + 1,a + n + 1);
		for(int i = 1;i <= n;i++){
			if(m >= a[i]){
				m -= a[i];
				ans++;
			}
		}
		cout << ans;
	}
	return 0;
} 
