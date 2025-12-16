#include <bits/stdc++.h>
#define ll long long
using namespace std;
const int N = 1e4 + 10;

ll c, t, n, m, f[N], ans, a[N];
struct Node{
	ll a, w;
	double b;
} s[N];

bool cmp(Node x, Node y){
	if(x.b == y.b){
		return x.a > y.a;
	}
	return x.b > y.b;
}

void Main(){
	for(int i = 1;i <= n;i++){
		s[i].a = a[i];
		//cout << s[i].w << ' ';
		for(int j = m;j >= s[i].w;j--){
			f[j] = max(f[j], f[j - s[i].w] + a[i]);
		}
	}
	//cout << '\n' << f[m] << '\n';
	
	for(int i = 1;i <= n;i++){
		s[i].b = s[i].a * 1.0 / s[i].w;
	}
	sort(s + 1, s + 1 + n, cmp);
	ll summ = m, sumw = 0;
	for(int i = 1;i <= n;i++){
		if(s[i].w > summ) continue;
		sumw += s[i].a;
		summ -= s[i].w;
		//cout << "a " << s[i].w << ' ' << s[i].a << ' ' << sumw << '\n';
		if(summ < 1 || sumw > f[m]) break;
	}
	if(sumw == f[m]) ans++;
}
int main(){
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	ios::sync_with_stdio(false);
	cin.tie(NULL);
	
	cin >> c >> t;
	while(t--){
		cin >> n >> m;
		for(int i = 1;i <= n;i++){
			cin >> a[i];
		}
		
		for(int i = 0;i < (1 << n);i++){
			for(int j = 1;j <= n;j++){
				if(i & (1 << (j - 1))){
					s[j].w = 1;
				} else {
					s[j].w = 2;
				}
			}
			Main();
			for(int i = 0;i <= m;i++) f[i] = 0;
		}
		
		cout << ans << '\n';
		ans = 0;
	}
	return 0;
}
/*
0 1
5 5
483903342 335678433 241951671 241951671 251607302
*/

