#include <bits/stdc++.h>
using namespace std;
#define getc getchar
inline long long read(){
	char c = getc() , f = 1;
	while (c > '9' || c < '0'){
		if (c == '-')f = -1;
		c = getc();
	}
	long long p = 0;
	while (c >= '0' && c <= '9'){
		p = p * 10 + c - '0';
		c = getc();
	}
	return p * f;
}
int n , q , a[100005] , l[100005] , r[100005] , mxr;
long long sum[100005] , mx[100005] , val[100005];
vector <long long> vv[100005];
struct _queue{
	int a[100005] , hd , tl;
	inline void clear(){hd = tl = 0;}
	inline void push_back(int u){a[tl++] = u;}
	inline void pop_back(){tl--;}
	inline void pop_front(){hd++;}
	inline bool empty(){return hd == tl;}
	inline int front(){return a[hd];}
	inline int back(){return a[tl - 1];}
}qq;
inline void calc(int len){
	qq.clear();
	for (int i = 1;i <= n;++i)val[i] = -0x3f3f3f3f3f3f3f3f;
	for (int i = 1;i + len - 1 <= n;++i)val[i] = sum[i + len - 1] - sum[i - 1];
	for (int i = 1;i <= n;++i){
		while (!qq.empty() && val[qq.back()] <= val[i])qq.pop_back();
		qq.push_back(i);
		while (!qq.empty() && qq.front() + len - 1 < i)qq.pop_front();
		mx[i] = val[qq.front()];
	}
}
namespace suba{
	inline void solve(){
		for (int i = 1;i <= q;++i){
			calc(l[i]);
			unsigned long long ans = 0;
			for (int i = 1;i <= n;++i){
				long long val = mx[i];
				unsigned long long x = val;
				ans ^= x * (unsigned long long)i;
			}
			printf ("%llu\n" , ans);
		}
	}
}
namespace bf{
	inline void solve(){
		for (int i = 1;i <= n;++i)
			vv[i].resize(mxr + 1);
		for (int i = 1;i <= mxr;++i){
			calc(i);
			for (int j = 1;j <= n;++j)vv[j][i] = mx[j];
		}
		for (int i = 1;i <= q;++i){
			int ll = l[i] , rr = r[i];
			unsigned long long ans = 0;
			for (int i = 1;i <= n;++i){
				long long val = -0x3f3f3f3f3f3f3f3f;
				for (int j = ll;j <= rr;++j)val = max(val , vv[i][j]);
				unsigned long long x = val;
				ans ^= x * (unsigned long long)i;
			}
			printf ("%llu\n" , ans);
		}
	}
}
signed main(){
	freopen ("query.in" , "r" , stdin);
	freopen ("query.out" , "w" , stdout);
	n = read();
	for (int i = 1;i <= n;++i){
		a[i] = read();
		sum[i] = sum[i - 1] + a[i];
	}
	q = read();
	bool _f1 = 1;
	for (int i = 1;i <= q;++i){
		l[i] = read();
		r[i] = read();
		mxr = max(mxr , r[i]);
		if (l[i] != r[i])_f1 = 0;
	}
	if (_f1)suba::solve();
	else bf::solve();
	return 0;
}
/*
g++ query.cpp -o query -O2 -std=c++14 -Wall

!noip@Nov29,2025:dream
*/
