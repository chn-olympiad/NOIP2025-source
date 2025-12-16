#include <bits/stdc++.h>
#define ll long long
using namespace std;
const int N = 1e5 + 10;

struct nod{
	int x, y, z;
	nod(int _x = 0, int _y = 0, int _z = 0):x(_x), y(_y), z(_z){}
} a[N];

int n, ans = 0, minx[N];
ll m;
bool f = true;

void dfs(int k, int s, int p){
	if (k > n || s < minx[k]){
		ans = max(ans, p);
		return ;
	}
	for (int i = 0; i <= s / a[k].z + (s % a[k].z >= a[k].x); ++i){
		if (i % 2) dfs(k + 1, s - a[k].z * (i - 1) - a[k].x, p + i * 2 - 1);
		else dfs(k + 1, s - a[k].z * i, p + i * 2);
	}
}

bool cmp(nod p, nod q){
	return p.z < q.z || (p.z == q.x && p.x < q.x);
}

int main(){
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	cin >> n >> m;
	for (int i = 1; i <= n; ++i){
		cin >> a[i].x >> a[i].y;
		a[i].z = a[i].x + a[i].y;
		if (a[i].x != a[i].y) f = false;
	}
	stable_sort(a + 1, a + n + 1, cmp);
	if (!f){
		minx[n] = a[n].x;
		for (int i = n - 1; i > 0; --i)
			if (a[i].x > minx[i + 1]) minx[i] = minx[i + 1];
			else minx[i] = a[i].x;
		if (n <= 10) dfs(1, m, 0);
		else{
			for (int i = 1; i <= n; ++i){
				int p = m / a[i].z;
				if (p > 0){
					m -= p * a[i].z;
					ans += p * 2;
					if (minx[i] == a[i].x && m >= a[i].x){
						m -= a[i].x;
						ans++;
					}
				}
				else if (m >= a[i].x){
					m -= a[i].x;
					ans++;
				}
			}
		}
	}
	else ans = m / a[1].x;
	cout << ans << endl;
	fclose(stdin);
	fclose(stdout);
	return 0;
}
