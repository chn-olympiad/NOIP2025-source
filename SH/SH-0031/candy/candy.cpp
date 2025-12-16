#include<bits/stdc++.h>
#define int long long
using namespace std;
char buf[1<<21],*p1,*p2;
#define gc() (p1 == p2 && (p2 = (p1 = buf) + fread(buf,1,1<<20,stdin),p1 == p2) ? 0 : *p1++)
template <typename T>
inline void read(T& x){
	x = 0;
	int f = 1;
	char ch = gc();
	while(!isdigit(ch)){
		if(ch == '-') f = -1;
		ch = gc();
	}
	while(isdigit(ch)){
		x = (x << 1) + (x << 3) + ch - '0';
		ch = gc();
	}
	x *= f;
}
const int INF = 1e18 + 7;
int n,m;
int x[100010],y[100010];
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	read(n),read(m);
	int mn = INF;
	for(int i = 1; i <= n; i++) read(x[i]),read(y[i]),mn = min(mn,x[i] + y[i]);
	sort(x + 1,x + n + 1);
	int ans = 0,tmp = 0;
	ans = max(ans,(m / mn) * 2);
	for(int i = 1; i <= n; i++){
		tmp += x[i];
		if(tmp > m) break;
		int lft = m - tmp;
		ans = max(ans,(lft / mn) * 2 + i);
	}
	printf("%lld",ans);
	return 0;
}
