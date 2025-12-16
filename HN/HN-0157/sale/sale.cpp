#include<bits/stdc++.h>
#define ll long long
using namespace std;
int a[1001];
ll maxn = 0, sum = 0;
int c[1001];
struct nm{
	int x, y, d;
	double z;
}b[1001];
ll mhs(int n){
	ll k = 1;
	for(int i = 1; i <= n; i++){
		k *= 2;
		k %= 998244353;
	}
	return k;
}
bool cmp(nm a, nm b){
	if(a.z < b.z || (a.z == b.z && a.x < b.x) || (a.z == b.z && a.x == b.x && a.d < b.d)){
		return 0;
	}else{
		return 1;
	}
}
void dfs(nm x[], int n, int m, ll num, int k, int c[]){
//	printf("%d %d %d %d\n", n, m, num, k);
	if(k == n || m == 0){
//		cout << num << endl;
		maxn = max(maxn, num);
		return ;
	}
	bool kkk = 1;
	for(int i = 1; i <= n; i++){
		if(c[i] == 0 && m >= x[i].y){
			kkk = 0;
			k++;
			num += x[i].x;
			m -= x[i].y;
			c[i] = 1;
			dfs(x, n, m, num, k, c);
			c[i] = 0;
			m += x[i].y;
			k--;
			num -= x[i].x;
		}
	}
	if(kkk){
//		cout << num << endl;
		maxn = max(maxn, num);
		return ;
	}
}
void pd(int n, int x[], nm y[], int m){
	maxn = 0;
	ll num = 0;
	for(int i = 1; i <= n; i++){
		y[i].d = i;
		y[i].y = x[i];
		y[i].z = y[i].x;
		y[i].z /= x[i];
//		printf("%d %d %f %d\n", y[i].x, y[i].y, y[i].z, y[i].d);
	}
	int m1 = m;
	dfs(y, n, m1, 0, 0, c);
//	cout << endl;
	nm k[n];
	for(int i = 1; i <= n; i++){
		k[i] = y[i];
	}
	sort(k+1, k+n+1, cmp);
//	for(int i = 1; i <= n; i++){
//		printf("%d %d %f %d\n", k[i].x, k[i].y, k[i].z, k[i].d);
//	}
	int i = 0;
	while(1){
		if(i > n || m == 0){
			break;
		}
		i++;
		if(m < k[i].y){
			continue;
		}
		m -= k[i].y;
		num += k[i].x;
//		cout << num << endl;
	}
//	cout << maxn << endl;
	if(num == maxn){
		sum++;
	}
}
int main(){
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	int g, t, d = 0;
	cin >> g >> t;
	while(1){
		int xx;
		bool dom = 1;
		sum = 0;
		d++;
		if(d > t){
			break;
		}
		int n, m;
		cin >> n >> m;
		for(int i = 1; i <= n; i++){
			cin >> b[i].x;
		}
		xx = b[1].x;
		for(int i = 2; i <= n; i++){
			if(xx != b[i].x){
				dom = 0;
				break;
			}
		}
		if(dom){
			cout << mhs(n) << endl;
			continue;
		}
		for(int i = 1; i <= n; i++){
			a[i] = 1;
		}
		for(ll i = 1; i <= mhs(n); i++){
			a[1]++;
			int j = 1;
			while(1){
				if(a[j] == 3){
					a[j] = 1;
					a[j+1]++;
					j++;
				}else{
					break;
				}
			}
			pd(n, a, b, m);
//			cout << maxn << " " << sum << endl;
//			for(int k = 1; k <= n; k++){
//				cout << a[k];
//			}
//			cout << endl;
		}
		cout << sum << endl;
	}
	return 0;
}
