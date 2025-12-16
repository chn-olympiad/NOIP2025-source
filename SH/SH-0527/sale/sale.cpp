#include<cstdio>
#include<iostream>
#include<cstring>
#include<algorithm>
using namespace std;
long long res, n, m, b[40];
struct N{
	long long num, a, w;
	double s;
}a[40];
bool cmp(N &a, N &b){
	if(a.s==b.s&&a.a==b.a){
		return a.num<b.num;
	}
	if(a.s==b.s)return a.a>b.a;
	return a.s>b.s;
}
int run(){
	long long f[40];
	memset(f, -0x3f, sizeof f);
	f[0] = 0;
	for(int i = 1; i <= n; i++){
		for(int j = m; j >= a[i].w; j--){
			f[j] = max(f[j], f[j-a[i].w]+a[i].a);
		}
	}
	long long rs = 0;
	for(int i = 1; i <= m; i++){
		rs = max(rs, f[i]);
	}
	return rs;
}
int tmp[40];
void check(){
	for(int i = 1; i <= n; i++){
		a[i].a = b[i];
		a[i].num = i;
		a[i].s = a[i].a*1.0/tmp[i];
		a[i].w = tmp[i];
	}
	long long mx = run(), rc= 0;
	sort(a+1, a+n+1, cmp);
	double re = m;
	for(int i = 1; i <= n; i++){
		if(re>=a[i].w){
			rc+=a[i].a;
			re-=a[i].w;
		}
	}
	if(rc>=mx)res++;
}
void work(int u){
	if(u>n){
		check();
		return;
	}
	tmp[u]=1;
	work(u+1);
	tmp[u]= 2;
	work(u+1);
	tmp[u]= 0;
}
int main(){
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	int c, t;
	cin >> c >> t;
	while(t--){
		cin >> n >> m;
		for(int i = 1; i <= n; i++){
			cin >> b[i];
		}
		res = 0;
		work(1);
		cout << res << endl;
	}
	fclose(stdin);
	fclose(stdout);
	return 0; 
}
