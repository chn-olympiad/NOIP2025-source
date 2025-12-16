#include<bits/stdc++.h>
#define int long long
using namespace std;
int read(){
	int s = 0, f = 1;char ch = getchar();
	while(!isdigit(ch)){if(ch == '-')f = -1;ch = getchar();}
	while(isdigit(ch)){s = s * 10 + ch - '0';ch = getchar();}
	return s * f;
}
const int MAXN = 1e5 + 5;
struct node{
	int x, y;
}a[MAXN];
int n, m;
bool cmp(node x, node y){
	if((x.x + x.y) != (y.y + y.x))
		return (x.x + x.y) < (y.y + y.x);
	return y.x > x.x;
}
bool cmp2(node x, node y){
	return x.x < y.x;
}
signed main(){
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	n = read(), m = read();
	for(int i = 1;i <= n;i ++){
		int x = read(), y = read();
		a[i] = {x, y};
	}
	sort(a + 1, a + n + 1, cmp);
	sort(a + 2, a + n + 1, cmp2);
	int ct = 0, cnt = 0, ans = 0;
	for(int i = 1;i <= n;i ++){
		if(i >= 2)ct += a[i].x, cnt ++;
		if(ct > m)break;
		int h = (m - ct) / (a[1].x + a[1].y);
		if((m - ct - h * (a[1].x + a[1].y)) > a[1].x)
			ans = max(ans, cnt + h * 2 + 1);
		else ans = max(ans, cnt + h * 2);
	}
	printf("%lld\n", ans);
	return 0;
}
