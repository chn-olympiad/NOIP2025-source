#include<bits/stdc++.h>
#define int long long
using namespace std;

const int N = 1e5 + 25;

int read() {
	int x = 0 , f = 1;
	char ch = getchar();
	while(!('0' <= ch && ch <= '9')) {
		if(ch == '-')
			f = -f;
		ch = getchar();
	}
	while('0' <= ch && ch <= '9') {
		x = (x << 1) + (x << 3) + ch - '0';
		ch = getchar();
	}
	return x * f;
}

struct node {
	int sum;
	double ping;
	node(int a = 0 , double b = 0.0) :
	 sum(a) , ping(b) {}
	bool operator < (node b) const { return sum < b.sum; }
}candies[N];
struct node1 {
	int id , val , nex;
	node1(int a = 0 , int b = 0 , int c = 0) : id(a) , val(b) , nex(c) {}
	bool operator < (node1 b) const {
		if(val == b.val)
			return nex > b.nex;
		return val > b.val;
	}
};
int x[N] , y[N];
priority_queue<node1> que;

signed main() {
	freopen("candy.in" , "r" , stdin);
	freopen("candy.out" , "w" , stdout);

	int n = read() , m = read();
	for(int i = 1 ; i <= n ; i++) {
		x[i] = read() , y[i] = read();
		candies[i] = node(x[i] + y[i] , (x[i] + y[i]) / 2.0);
		que.push(node1(i , x[i] , y[i]));
	}
	sort(candies+1 , candies+1+n);
	double pinn = candies[1].sum / 2.0;
	int ans = 0;
	while(m >= que.top().val && que.top().val <= pinn) {
		node1 tem = que.top();
		que.pop();
		m -= tem.val;
		ans++;
		que.push(node1(tem.id , tem.nex , tem.val));
	}
	ans += (m / candies[1].sum) * 2;
	m %= candies[1].sum;
	while(m >= que.top().val) {
		node1 tem = que.top();
		que.pop();
		m -= tem.val;
		ans++;
		que.push(node1(tem.id , tem.nex , tem.val));
	}
	cout << ans;
	
	fclose(stdin);
	fclose(stdout);
	return 0;
}
/*
3 15
7 7
2 2
3 3

*/
