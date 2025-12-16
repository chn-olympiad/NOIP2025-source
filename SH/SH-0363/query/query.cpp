#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
typedef unsigned long long ull;
#define rep(i,a,b) for(int i = a;i <= b;++i)
#define per(i,a,b) for(int i = b;i >= a;--i)
#define N 3005
ll n,a[N],sum[N],_,l,r,sq[N][N],sl[N],cnt;
int main(){
	freopen("query.in","r",stdin);
	//freopen froepen ".in","w",stdin 
	freopen("query.out","w",stdout);
	ios::sync_with_stdio(0);
	cin >> n;
	rep(i,1,n)cin >> a[i],sum[i] = sum[i - 1] + a[i];
	deque<pair<ll,ll> > q;
	rep(L,1,n){
		cnt = 0;
		rep(i,1,n - L + 1){
			ll R = i + L - 1;
			sl[++cnt] = sum[R] - sum[i - 1];
		}
		while(q.size())q.pop_front();
		sq[L][1] = sl[1];
		q.push_back(make_pair(sl[1],1));
		rep(i,2,n){
			if(i <= cnt){
				ll nn = sl[i];
				while(q.size() && q.back().first < nn)q.pop_back();
				q.push_back(make_pair(sl[i],i));
			}
			while(q.size() && q.front().second <= i - L)q.pop_front();
			sq[L][i] = q.front().first;
		}
//	cout << "蹦蹦炸弹？\n";
	} 
	cin >> _;
	while(_--){
		cin >> l >> r;
		ull res = 0;
		rep(i,1,n){
			ll mx = -1e18;
			rep(L,l,r){
				mx = max(mx,sq[L][i]);
				/*???*/
			}
//			cout << mx << " ";
			res ^= (ull)i * (ull)mx;
		}
//		cout << endl;
		cout << res << endl;
	}
	return 0;
}
/*
估计今年到这里了jaj
没机会了jaj
AFO 
*/ 
