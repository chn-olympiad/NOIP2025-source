#include<cstdio>
#include<iostream>
#include<cstring>
#include<algorithm>
using namespace std;
struct N{
	long long x, y, sum;
}a[100005];
long long f[10005];
bool cmp(N &a, N &b){
	return a.x<b.x;
}
int main(){
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	long long n, m;
	cin >> n >> m;
	for(int i = 1; i <= n; i++){
		cin >> a[i].x >> a[i].y;
		a[i].sum = a[i].x+a[i].y;
	}
	if(n>1005){
		sort(a+1, a+n+1, cmp);
		long long res = 0;
		for(int i = 1; i <= n; i++){
			res+=m/a[i].x;
			m-=m/a[i].x*a[i].x;
		}
		cout << res <<endl;
		return 0;
	}
	memset(f, -0x3f, sizeof f);
	f[0] = 0;
	for(int i = 1; i <= n; i++){
		for(int j = a[i].sum; j <= m; j++){
			f[j] = max(f[j], f[j-a[i].sum]+2);
		}
		for(int j = m; j >= a[i].x; j--){
			f[j] = max(f[j], f[j-a[i].x]+1);
		}
	}
	long long res = 0;
	for(int i = 0; i <= m; i++)res = max(res, f[i]);
	cout << res << endl;
	fclose(stdin);
	fclose(stdout);
	return 0;
} 
