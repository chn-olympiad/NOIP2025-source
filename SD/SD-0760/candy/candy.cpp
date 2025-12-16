#include <iostream>
#include <algorithm>
#include <cstdio>
#include <cstring>
#include <cmath>
#include <queue>

using namespace std;

typedef long long LL;
struct Node {
	LL x , y;
};

const int N = 1e5+10 , M = 1e7+10;

int n; LL m;
Node a[N];
int f[M];

void bl1(int t);

int main() {
	freopen("candy.in" , "r" , stdin);
	freopen("candy.out" , "w" , stdout);
	scanf("%d%lld" , &n , &m);
	for(int i = 1 ; i <= n ; i ++) {
		scanf("%lld%lld" , &a[i].x , &a[i].y);
	}
	sort(a+1 , a+n+1 , [](const Node& a , const Node& b) {
		return a.x < b.x;
	});
	
	int t = 1;
	for(int i = 2 ; i <= n ; i ++) {
		if(a[i].x + a[i].y < a[t].x + a[t].y) {
			t = i;
		}
	}

	if(m*n <= 1e7) {
		bl1(t);
		return 0;
	}

	int l = 1 , r = n , mid , pos = 1;
	while(l <= r) {
		mid = (l+r) >> 1;
		if(a[mid].x > a[t].x+a[t].y) {
			pos = mid;
			r = mid-1;
		} else {
			l = mid+1;
		}
	}
	n = pos;
	
	LL res = m/(a[t].x+a[t].y)*2;
	m %= a[t].x+a[t].y;
	priority_queue<LL , vector<LL> , greater<LL>> q;
	for(int i = 1 ; i <= n ; i ++)
		q.push(a[i].x);
	while(m >= q.top()) {
		m -= q.top(); res ++; q.pop();
	}
	printf("%lld\n" , res);
	return 0;
}

void bl1(int t) {
	// [1-13]: 65pts
	
	for(int i = 1 ; i <= n ; i ++)
		for(int j = m ; j >= a[i].x ; j --)
			f[j] = max(f[j] , f[j-a[i].x]+1);
	
	LL res = 0;
	for(int i = 0 ; i <= m ; i ++) {
		// f: i , t: m-i
		res = max(res , f[i]+(m-i)/(a[t].x+a[t].y)*2ll); 
	}
	printf("%lld\n" , res);
	return;
}

