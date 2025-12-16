#include<bits/stdc++.h>
#define pii pair<int,int>
#define fi first
#define se second
using namespace std;
const int N = 1e6 + 10;
int n,m,q;
pii x[N],y[N];
int sumx;
int x2[N],y2[N];
int cnt = 0;
bool f = 0,f1 = 0;
int mn,mn1;
void fre(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
}
int main(){
	fre();
	cin >> n >> m;
	for(int i = 1; i <= n;i ++){
		cin >> x[i].fi >> y[i].fi;
		sumx += x[i].fi;
		x[i].se = y[i].se = i;
		if(x[i] != y[i]) f = 1;
		if(x[i] < y[i]) f1 = 1;
	}
	
	if(!f){
		sort(x + 1,x + n + 1);
		sort(y + 1, y + n + 1);
		int a = x[1].fi;
		for(int i = 1;m > 0;i ++){
			if(m - a < 0) break;
			cnt++;
			m -= a;
		}
		cout << cnt;
		return 0;
	}
	if (n == 1){
		sort(x + 1,x + n + 1);
		sort(y + 1, y + n + 1);
		int a = x[1].fi, b = y[1].fi;
		int cur;
		for(int i = 1; m > 0 ;i ++){
			if(i & 1) cur = a;
			else cur = b;
			if(m - cur < 0) break;
			cnt++;
			m -= cur;
		}
		cout << cnt;
		return 0;
	}
	if(!f1){
		int a,b,mn = N,cur;
		for(int i = 1;i <= n;i ++){
			if(mn > x[i].fi + y[i].fi){
				mn = x[i].fi + y[i].fi;
				a = x[i].fi,b = y[i].fi;
			}
		}
		for(int i = 1;m > 0;i ++){
			if(i & 1) cur = a;
			else cur = b;
			if(m - cur < 0 ) break;
			cnt++;
			m -= cur;
		}
		cout << cnt;
		return 0;
	}
	/*for(int i = 1; i <= n;i ++){
		x2[i] = x[i].fi;
		y2[i] = y[i].fi;
	}
	sort(x1 + 1,x1 + n + 1);
	sort(y1 + 1, y1 + n + 1);*/
	int a,b,cur,mn = N;
	for(int i = 1;i <= n;i ++){
		if(mn > x[i].fi + y[i].fi){
			mn = x[i].fi + y[i].fi;
			a = x[i].fi,b = y[i].fi;
		}
	}
	if(sumx - a <= a + b){
		m -= sumx, m +=a,cnt += n - 1;
		for(int i = 1;m > 0;i ++){
			if(i & 1) cur = a;
			else cur = b;
			if(m - cur < 0 ) break;
			cnt++;
			m -= cur;
		}
		cout << cnt;
	}
	else{
		for(int i = 1;m > 0 ;i ++){
			if(i & 1) cur = a;
			else cur = b;
			if(m - cur < 0) break;
			m -= cur;
			cnt++;
		}
		cout << cnt;
	}
	
	return 0;
}
