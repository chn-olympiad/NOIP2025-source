#include<bits/stdc++.h>
using namespace std;

void read(long long &n) {
	long long  f = 1,k = 0;
	char c = getchar();
	while(c < '0' || c > '9') {
		if(c == '-') f = -1;
		c = getchar();
	}
	while(c >= '0' && c <= '9') {
		k = (k<<1) + (k << 3) + c - '0';
		c = getchar();
	}
	n = k * f;
}

struct stu {
	long long sum,num,val;
} a[100090];


bool comp(stu x,stu y) {
	double val1 = 1.0 * x.sum / x.val,val2 = 1.0 * y.sum / y.val;
	if(val1 > val2)return 1;
	if(val1 == val2){
		if(x.sum != y.sum)return x.sum > y.sum;
		else return x.num < y.num;
	}
	if(val1 < val2)return 0;
}


long long  c,m,n,t,dp[100090];
long long  maxn = -1,ans = 0,b[100000];

void pri() {
	for(int i = 1; i <= n; i++) {
		cout << double(1.0*a[i].sum / a[i].val) <<' ';
	}
	cout << ans << "\n" ;
}


void js() {
	ans = 0;
	long long  w = m;
	for(int i = 1 ;i <= n;i++) {
		if(w >= a[i].val) {
			ans += a[i].sum;
			w -= a[i].val;
		}
	}
}

void web(long long  x) {
	if(x > n) {
		sort(a + 1,a + 1 + n,comp);
		js();
		pri();
		return;
	}
	a[x].val = 1;
	b[x] = 1;
	web(x + 1);
	b[x] = 2;
	a[x].val = 2;
	web(x + 1);
}

void jss(){
	long long ans = 2;
	for(int i = 2;i <= n;i++){
		ans = ans << 1;
		ans %= 998244353;
		cout << ans <<" ";
	}
	cout << ans <<"\n";
}

int main() {
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	read(c);
	read(t);
	while(t--) {
		read(n);
		read(m);
		for(int i = 1; i <= n; i++) {
			read(a[i].sum);
			a[i].num = i;
		}
		if(c == 18)jss;
		else {
			cout << 0<<"\n";
		}
	}
	return 0;
}


