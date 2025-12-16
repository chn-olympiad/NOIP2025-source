#include<iostream>
#include<algorithm>
using namespace std;
#define ll long long
const int N = 1e5 + 10,inf = 0x7fffffff;
int read() {
	int x=0,f=1;char chr=getchar();
	while(chr<'0'||'9'<chr){if(chr=='-')f=-f;chr=getchar();}
	while('0'<=chr&&chr<='9'){x=x*10+chr-'0';chr=getchar();}
	return x*f;
}
int n;
ll m;
ll ans;
struct Candy {
	int x,y;
	#define x(i) a[i].x
	#define y(i) a[i].y
} a[N];
int mn = inf;
int mn2,mn3 = inf;
int main() {
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin >> n >> m;
	for (int i = 1; i <= n; i++) {
		x(i) = read(),y(i) = read();
		mn = min(mn,x(i) + y(i));
	}
	sort(a + 1,a + 1 + n,[](Candy a,Candy b) {return a.x < b.x;});
	for (int i = 1; i <= n; i++) {
		if (i == n || a[i + 1].x * 2 >= mn) {
			mn2 = a[i].x;
			mn3 = a[i + 1].x;
			break;
		}
		if (a[i].x <= m) {
			m -= a[i].x;
			ans++;
		}
	}
	ans += m / mn * 2;
	m %= mn;
	if (mn2 <= m) {
		ans++;
		m -= mn2;
	}
	if (mn3 <= m) {
		ans++;
		m -= mn3;
	}
	cout << ans;
	return 0;
}
