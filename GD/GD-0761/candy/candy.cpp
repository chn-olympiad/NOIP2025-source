#include<bits/stdc++.h>
using namespace std;namespace MAIN{
typedef long long ll;
const int N = 1e5 + 5;
const double R = 2e9;
int n;
ll m;
ll arr[N], brr[N];
double ra[N], rb[N];
struct Cdy{
	ll v, w;
	int id;
	double r;//r = v / w
	inline bool operator <(const Cdy &C)const{
		if(r == C.r){
			if(v == C.v){
				return w > C.w;
			}
			return v < C.v;
		}
		return r < C.r;
	}
};
priority_queue<Cdy> q;
inline ll read(){
	ll x = 0;char c = getchar();
	while(!isdigit(c)){
		c = getchar();
	}
	while(isdigit(c)){
		x = (x<<1) + (x<<3) + (c^48);
		c = getchar();
	}
	return x;
}
int main(){
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	n = read();
	m = read();
	for(int i = 1; i <= n; ++i){
		arr[i] = read();
		brr[i] = read();
		ra[i] = R / arr[i];
		rb[i] = R / brr[i];
		q.push(Cdy{1, arr[i], i, ra[i]});
		q.push(Cdy{2, arr[i] + brr[i], i, 2.0 * R / (arr[i] + brr[i])});
	}
//	while(!q.empty()){
//		printf("v : %lld  w : %lld  ", q.top().v, q.top().w);
//		printf("r : %lf   \n", q.top().r);
//		q.pop();
//	}
	ll ans = 0, t;
	Cdy c;
	while(!q.empty()){
//		printf("v : %lld  w : %lld  ", q.top().v, q.top().w);
//		printf("r : %lf   ", q.top().r);
		c = q.top();
//		printf("w : %lld  ", c.w);
//		printf("m : %lld   \n", m);
		if(c.w > m){
			q.pop();
			continue;
		}
		if(c.v == 1){
			ans += c.v;
			m -= c.w;
			q.pop();
			if(c.w == arr[c.id]){
				c.w = brr[c.id];
				c.r = rb[c.id];
			}
			else{
				c.w = arr[c.id];
				c.r = ra[c.id];
			}
			if(c.w <= m){
				q.push(c);
			}
		}
		else{
			t = m / c.w;
			ans += t * c.v;
			m -= t * c.w;
			q.pop();
		}
	}
	printf("%lld\n", ans);
	return 0;
}};
/*
2 10
4 1
3 3

3 15
1 7
2 3
3 1

1 1000000000000000000
1 1
*/
int main(){
	MAIN::main();
	return 0;
}
