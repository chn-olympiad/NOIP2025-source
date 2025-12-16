#include<bits/stdc++.h>
using namespace std;
long long aaa, fff;
char c;
long long in(){
	aaa = 0, fff = 1;
	c = getchar();
	while(c < '0' || '9' < c){
		if(c == '-')fff = -1;
		c = getchar();
	}
	do{
		aaa = (aaa << 1) + (aaa << 3) + c - '0';
		c = getchar();
	}while('0' <= c && c <= '9');
	return aaa * fff;
}
void out(long long x){
	if(x < 0){
		putchar('-');
		x = -x;
	}
	if(x >= 10)out(x / 10);
	putchar(x % 10 + '0');
}
const long long N = 1e5 + 5;
struct node{
	long long x, y;
}a[N];
bool cmd(node xx, node yy){return xx.x < yy.x;}
long long n, m, ans, minn = 1e18 * 5;
bool flag;
int main(){
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	n = in(), m = in();
	for(long long i = 1;i <= n;i++) a[i].x = in(), a[i].y = in(), minn = min(minn, a[i].x + a[i].y);
	sort(a + 1, a + 1 + n, cmd);
	for(long long i = 1;i <= n;i += 2){
		if(i + 1 <= n && m >= a[i].x + a[i + 1].x && a[i].x + a[i + 1].x <= minn)m -= a[i].x + a[i + 1].x, ans += 2;
		else {
			long long num = m / minn;
			m -= num * minn;
			ans += num * 2;
			flag = 1;
		}
		if(flag){
			if(m + a[i - 1].x >= minn)m = m + a[i - 1].x - minn, ans++; 
			if(m >= a[i].x)m -= a[i].x, ans++;
			break;
		}
	}
	out(ans);
	return 0;
} 
