#include <iostream>
#include <algorithm>
#include <cstdio>
using namespace std;
typedef long long ll;
const int N = 1e5 + 10;
int n, a[N], b[N], locat, locata, locatb, loss;
ll m, ans;
struct candy{
	int a, b, pos;
	bool used;
} s[N];

bool cmp(candy A, candy B)
{
	return A.a < B.a;
}

int main()
{
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	cin >> n >> m;
	ll sum = 3e9;
	int cur = 0;
	for (int i=1; i<=n; i++)
	{
		scanf("%d %d", &s[i].a, &s[i].b);
		s[i].pos = i, s[i].used = false;
		if(s[i].a + s[i].b < sum){
			sum = s[i].a + s[i].b;
			locat = i, locata = s[i].a, locatb = s[i].b;
		}
	}
	s[0].a = 0, s[n+1].a = 3e9;
	sort(s+1, s+n+1, cmp);
//	for(int i=1; i<=n; i++){
//		cout << s[i].a << " " << s[i].b << endl;
//	}
	for(cur=1; cur<=n; cur++)
	{		
		if(s[cur].a + s[cur-1].a >= sum){
			cur--;
			break;
		}
		if(m >= s[cur].a && s[cur].pos != locat){
			m -= s[cur].a;
			s[cur].used = true;
			ans ++;
		}
//		if(cur == n && s[cur].pos == locat) cur--;
	}
//	cout << ans << endl;
	ll temp = m / sum;
	m -= temp * sum;
	ans += temp * 2;
//	cout << ans  << " " << m << endl;
//	cout << locata << " " << s[cur+1].a << " " << cur << endl;
	for(int i=1; i<=n; i++){
		if(m >= locata){
			ans ++;
			break;
		}
		if(s[i].used == false && s[i].a <= m){
			ans ++;
			break;
		}
		if(s[i].used == true){
			if(m + s[i].a >= sum){
				ans ++;
				break;
			}
		}
	}
//	if(m >= locata + s[cur+1].a) ans += 2;
//	else if(m >= locata or m >= s[cur+1].a) ans ++;
//	else{
//		if(m + s[cur].a >= sum) ans ++;
//	}
	cout << ans;
	return 0;
}
