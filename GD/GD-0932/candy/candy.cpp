
#include <bits/stdc++.h>
#define int long long
using namespace std;

const int N = 1e5;
struct node{
	int a, b, id;
	bool now;
	friend bool operator<(node a, node b){
		return (a.a+a.b) < (b.a+b.b);
	}
}x[N], y[N];
struct edge{
	int num, id;
	bool now;
	friend bool operator<(edge a, edge b){
		return a.num < b.num;
	}
}cc[N];
int minn = 0x3f3f3f3f;

signed main(){
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	int n, m;
	cin >> n >> m;
	bool checkA = true;
	for(int i = 1; i <= n; i++){
		cin >> x[i].a >> x[i].b;
		y[i].a = x[i].a;
		y[i].b = x[i].b;
		y[i].now = 1;
		cc[i].num = x[i].a;
		cc[i].id = i;
		cc[i].now = 1;
		x[i].id = i;
		if(x[i].a != x[i].b) checkA = false;
	}
	if(checkA){
		for(int i = 1; i <= n; i++){
			minn = min(minn, x[i].a);
		}
		int sum = 0;
		while(m >= minn){
			m -= minn;
			sum++;
		}
		cout << sum << '\n';
		return 0;
	}
	
	int sum = 0;
	sort(x+1, x+1+n);
	/*for(int i = 1; i <= n; i++){
		cout << x[i].a << " " << x[i].b <<'\n';
	}
	cout << '\n';*/
	bool now = true;
	minn = min(x[1].a, x[1].b);
	//cout << x[1].a << " " << x[1].b << '\n';
	while(m >= minn){
		//cout << m << '\n';
		if(now){
			if(m < x[1].a) break;
			m -= x[1].a;
			now = false;
			sum++;
		}else{
			if(m < x[1].b) break;
			m -= x[1].b;
			now = true;
			sum++;
		}
	}
	//cout << '\n';
	//cout << now << '\n';
	
	//cout << sum << '\n';
	//cout << m << '\n';
	//cout << '\n';
	//sort(cc+1, cc+1+n);
	/*for(int i = 1; i <= n; i++){
		cout << cc[i].num << '\n'; 
	}
	cout << '\n';*/
	if(m == 0){
		sum--;
		int nsum = 0;
		//cout << "1 = " << nsum << '\n';
		if(now){
			nsum = x[1].b;
		}else nsum = x[1].a;
		while(nsum >= 0){
			sort(cc+1, cc+1+n);
			if(nsum < cc[1].num){
				break;
			}
			nsum -= cc[1].num;
			if(cc[1].now){
				cc[1].now = 0;
				cc[1].num = y[cc[1].id].b;
			}else{
				cc[1].now = 1;
				cc[1].num = y[cc[1].id].a;
			}
			sum++;
		}
		cout << sum << '\n';
	}else{
		int nsum = m;
		//cout << "2 = " << nsum << '\n';
		while(nsum >= 0){
			sort(cc+1, cc+1+n);
			if(nsum < cc[1].num){
				break;
			}
			nsum -= cc[1].num;
			if(cc[1].now){
				cc[1].now = 0;
				cc[1].num = y[cc[1].id].b;
			}else{
				cc[1].now = 1;
				cc[1].num = y[cc[1].id].a;
			}
			sum++;
		}
		cout << sum << '\n';
	}
	return 0;
}

/*
3 15
1 7
2 3
3 1
*/
