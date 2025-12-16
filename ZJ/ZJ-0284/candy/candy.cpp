#include <bits/stdc++.h>
using namespace std;
const int N = 1e5 + 10;
struct node{
	long long a, b, c;
}num[N];
long long read(){
	long long s = 0;
	char ch = getchar();
	while(ch > '9' || ch < '0') ch = getchar();
	while(ch <= '9' && ch >= '0'){
		s = (s << 3) + (s << 1) + (ch ^ 48);
		ch = getchar();
	}
	return s;
}
bool cmp(node x, node y){
	return x.a < y.a;
}
int main()
{
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	int n;
	long long m;
	cin >> n >> m;
	long long mi = 0x3f3f3f3f3f3f3f3f;
	for(int i = 1; i <= n; i++){
		num[i].a = read();
		num[i].b = read();
		num[i].c = num[i].a + num[i].b;
		mi = min(mi, num[i].c);
	}
	sort(num + 1, num + n + 1, cmp);
	long long ans = m / mi * 2;
	long long s = m / mi;
	long long sheng = m % mi;
	for(int i = 1; i <= n; i++){
		if(num[i].a > mi) break;
		if(num[i].a <= sheng){
			sheng -= num[i].a;
			ans++;
		}
		else if(i < n){
			if(s && num[i].a + num[i + 1].a < mi){
				s--;
				sheng += mi - num[i].a - num[i + 1].a;
				i++;
			}
		}
	}
	ans += sheng / mi * 2;
	cout << ans;
	return 0;
}
