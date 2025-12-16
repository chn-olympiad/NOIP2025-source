//Author:ZhuHua14
#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int MAXN = 1e5 + 4;
const ll INF = 0x3f3f3f3f3f3f3f3f;
int n;
ll m;
struct Node{
	int x,y;
	bool operator<(const Node a)const;
}; 
bool Node::operator<(const Node a)const{
	return x < a.x;
}


Node a[MAXN];

ll w(ll cnt,Node s){
	ll ans = (cnt / 2) * (s.x + s.y); 
	if(cnt % 2 == 1) ans += s.x;
	return ans;
}

//special A;
ll solvea(){
	ll minx = INF;
	for(int i = 1; i <= n; i++){
		minx = min(ll(a[i].x),minx);
	}
	return m / minx;
} 
//1 : 买最便宜的，一定是。
//最便宜的都买满了那其他的一定买不着.
//剩下的好像是个很典的贪心 
//先买和最小的，买偶数个 然后再调整？

//spB ：x总比y大，好像没问题？
ll solveB(){
	ll mins = INF;
	sort(a + 1,a + 1 + n);
	ll p;
	for(int i = 1; i <= n; i++){
		ll tmp = mins;
		mins = min(mins,ll(a[i].x) + ll(a[i].y));
		if(tmp != mins) p = i;
	}
	ll cnt = m / mins;
	ll rst = m - cnt * mins;
	cnt *= 2;
	for(int i = 1; i <= n; i++){
		//cerr << i << ' ' << a[i].x << ' ' << a[i].y << '\n';
	}
	//cerr << "-------\n";
	//cerr << n << ' ' << m << '\n';
	//cerr << p << ' ' << mins << ' '  << rst << ' '<< '\n';
	for(int i = 1; i <= n; i++){
		rst -= a[i].x;
		if(rst >= 0){
			cnt++;
			//cerr << i << ' ';
		}
		else break;
	}
	return cnt;	
}

//好像只需要处理一个 选上第一个的情况 然后就变回 B了 就可以了
//假了 但是只有第六个点过不去 
//1 : rst < mins
ll solve(){
	cerr << n << ' ' << m << '\n';
	ll p = 1,mins = INF;
	sort(a + 1,a + 1 + n);
	for(int i = 1; i <= n; i++){
		ll tmp = mins;
		mins = min(mins,ll(a[i].x) + ll(a[i].y));
		if(tmp != mins) p = i;
	}
	//cerr << p << ' ' << mins << '\n';
	ll cnt = 0;
	ll rst = m;
	for(int i = 1; i <= n; i++){
		//cerr << i << ' ' << a[i].x << ' ' << a[i].y << '\n';
	}
	//cerr << "-------\n";
	//cerr << p << ' ' << mins << ' ' << '\n';
	for(int i = 1; i <= n; i++){
		if(a[i].x <= a[p].y && a[i].x < a[i].y){
			//cerr << i << ' '; 
			rst -= a[i].x;
			cnt++;
			swap(a[i].x,a[i].y);
		}
	}	
	//cerr << "\n--------\n";
	sort(a + 1,a + 1 + n);
//	for(int i = 1; i <= n; i++){
//		cerr << i << ' ' << a[i].x << ' ' << a[i].y << '\n';
//	}
	//cerr << '\n';
	ll cnt1 = rst / mins;
	cnt += cnt1 * 2;
	rst -= cnt1 * mins;
	//cerr << rst << ' ';
	//cerr << cnt;
	for(int i = 1; i <= n; i++){
		rst -= a[i].x;
		if(rst >= 0){
			cnt++;
		    //cerr << i << ' ' << a[i].x << ' ' << a[i].y;
		}
		else break;
	}

//	ll i = 1; 
//	ll cost = 0,cnt2 = 0;
//	while(a[i].x  && i <= n){
//		cerr << i << ' ' << a[i].x << ' ' << a[i].y << ' ' << cost << ' ' << w(cnt2,a[p]) << '\n' ;
//		cost += a[i].x;
//		cnt2++;
//		i++;
//	}
//	rst -= cost;
//	cerr << rst << '\n';
//	ll cnt1 = rst / mins;
//	cnt += cnt1 * 2;
//	rst -= cnt1 * mins;
	return cnt;	
}

int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
//	freopen("candy.err","w",stderr);	
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin >> n >> m;
	bool flaga = 1,flagb = 1;
	for(int i = 1; i <= n; i++){
		cin >> a[i].x >> a[i].y;
		if(a[i].x != a[i].y) flaga = 0;
		if(a[i].x < a[i].y) flagb = 0;
	}
	
	if(flaga) cout << solvea();
	else if(flagb) cout << solveB();
	else cout << solve();
	return 0;
}

