

#include<iostream>
#include<algorithm>
#include<math.h>

using namespace std;

#define MAXN 200099
#define INF 1e18

pair<int,int> a[MAXN];
int cnt = 0;
long long sum[MAXN];
int n = 0;
long long min1 = INF;
long long mins = 0;
long long lens = 0;
long long minfirst = 0;
long long m = 0;
long long ans = 0;

void solve(){
	for(int i=1;i<=n;i++){
		sum[i] = a[i].first+a[i].second;
		if(min1 > sum[i]){
			minfirst = a[i].first;
			mins = a[i].second;
			min1 = sum[i];
		}
	}
	
	sort(a+1,a+n+1);
	
	for(int i=1;i<=n;i++){
		m-=a[i].first;
		if(m < 0 || a[i].first >= min1/2){
			m+=a[i].first;
			if((m+a[i-1].first)/min1 > m/min1){
				m+=a[i-1].first;
				ans--;
				cnt--;
			}
			cnt = i-1;
			break;
		}
		ans++;
	}
	
	if(minfirst <= min1/2){
		m-=mins;
		ans++;
	}
	
	lens = (m/min1)*2;
	ans += lens;
	m-= (lens/2)*min1;
	
//	cout << min1 << ' ' << ans << '\n';
//	for(int i=1;i<=n;i++){
//		tem = tem+a[i].first;
//		cout << a[i].first << ' ' << a[i].second << '\n';
//		cout << ' ' << tem << '\n';
//	}
	
	if(m >= minfirst){
		ans++;
		m-=minfirst;
	}
	
	for(int i=1;i<=cnt;i++){
		if(a[i].second <= m){
			ans++;
			m-=a[i].second;
		}
	}
	
	for(int i=cnt+1;i<=n;i++){
		if(a[i].first <= m){
			ans++;
			m-=a[i].first;
		}
	}
//	ans = max(ans,ans2);
}

int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin >> n >> m;
	for(int i=1;i<=n;i++){
		cin >> a[i].first >> a[i].second;
	}
	solve();
	cout << ans;
	return 0;
}
