#include <bits/stdc++.h>
using namespace std;
#define I return 
#define love 0
#define Sasuke ;
#define ios ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
#define PII pair<int,int>
#define ll long long
#define endl '\n'
const int N = 1e6 + 10,mod = 998244353;
ll n,m,a[N],b[N],tot;
struct s {
	ll id, x,cnt;
}c[N];
bool cmp(s a,s b) {return a.cnt > b.cnt;}
int main() {
   ios
  freopen("candy.in","r",stdin);
  freopen("candy.out","w",stdout);
    cin >> n >> m;
    ll minn = 1e18,minn2 = 1e18,k = 0,minn3 = 1e18,maxn = 0;
    for(int i = 1; i <= n; i++) {
		cin >> a[i] >> b[i];
		minn = min(minn,a[i] + b[i]);
	}
	for(int i = 1; i <= n; i++) if(a[i] + b[i] == minn && minn2 > a[i]) k = i,minn2 = a[i]; 
    for(int i = 1; i <= n; i++) {
		if(a[i] * 2 > minn || i == k) continue;
		ll e = 1;
		maxn = max(a[i],maxn);c[++tot].id = i,c[tot].cnt = e,c[tot].x = (a[i] + b[i]) * (e - 1) + a[i]; 
	}
	for(int i = 1; i <= n; i++) if(a[i] * 2 > minn) minn3 = min(a[i],minn3);
	sort(c + 1,c + tot + 1,cmp);
	ll ans = 0;
	for(int i = 1; i <= tot; i++) 
		if(m >= c[i].x) 
			m -= c[i].x,ans += c[i].cnt * 2 - 1;	
		else if(m >= a[c[i].id]){
			int e = c[i].cnt - ((c[i].x - m) / (a[c[i].id] + b[c[i].id]) + ((c[i].x - m) % (a[c[i].id] + b[c[i].id]) != 0));
			ans += e * 2 - 1;
			m -= (a[c[i].id] + b[c[i].id]) * (e - 1) + a[c[i].id];
		} else break;
		ll ans2 = ans - 1;
	    ans2 += (m + maxn) / minn * 2;
	    if((m + maxn) % minn >= min(a[k],minn3)) ans2++;
	     ans += (m / minn) * 2;
      m %= minn;
      if(m >= min(a[k],minn3)) ans++;
      cout << max(ans,ans2);
   I love Sasuke 
}
/*
 2 10
 4 1
 3 3
 3 15
 1 7
 2 3
 3 1
 2 6
 3 1
 1 4
 */
