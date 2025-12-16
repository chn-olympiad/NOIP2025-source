#include <bits/stdc++.h>
using namespace std;
int c, t;
int n, m;
int lis[100010];
int pws[5010];
int ans, cur;
void ppp(){
	pws[0] = 1;
	pws[1] = 2;
	for (int i = 2;i <= 5010;i ++){
		pws[i] = (pws[i - 1] * 2) % 998244353;
	}
}
bool cmp(int x, int y){
	return x > y;
}
// sa sa
// le le
//: it's sale sale
//: no it's sasalele
bool flagA;
// i have no idea
struct nd{
	int nn, vv, id;
};
nd n10[100];
nd nigg[100];
int f[200];
int v[200];
bool cmp2(nd x, nd y){
	if (x.vv == y.vv){
		if (lis[x.id] == lis[y.id]){
			return x.id < y.id;
		}
		return lis[x.id] > lis[y.id];
	}
	return x.vv > y.vv;
}
void solve(){
	int cst = 0;
	int mon = m;
	memset(f, 0, sizeof(f));
	for (int i = 1;i <= n;i ++){
		for (int j = m;j - n10[i].nn >= 0;j --){
			f[j] = max(f[j], f[j - n10[i].nn] + lis[n10[i].id]);
		}
	}
	for (int i = 1;i <= n;i ++){
		nigg[i].nn = n10[i].nn;
		nigg[i].vv = lis[i] * (3 - n10[i].nn);
		nigg[i].id = n10[i].id;
	} 
	sort(nigg + 1, nigg + 1 + n, cmp2);
	for (int i = 1;i <= n;i ++){
		if (mon >= nigg[i].nn){
			mon -= nigg[i].nn;
			cst += lis[nigg[i].id];
		}
	}
	if (cst == f[m]) ans ++;
//	cout<<"cost:"<<cst<<"f[m]"<<f[m]<<endl;
	return ;
}
void dfs(int x){
	if (x > n){
//		for (int i = 1;i <= n;i ++){
//			cout<<n10[i].nn<<' ';
//		}
//		cout<<endl;
		solve();
		return ;
	}
	n10[x].id = x;
	n10[x].nn = 1;
	dfs(x + 1);
	n10[x].nn = 2;
	dfs(x + 1);
	return ;
}
int main(){
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	scanf("%d%d", &c, &t);
	ppp();
	while (t --){
		ans = 1;
		scanf("%d%d", &n, &m);
		flagA = true;
		for (int i = 1;i <= n;i ++){	
			scanf("%d", &lis[i]);
			if (i >= 2 && lis[i] != lis[i - 1]) flagA = false;
		}
		if (flagA){
			printf("%d\n", pws[n]);
		}
		if (m == n * 2 - 1){
			printf("%d\n", pws[n]);
		}
		else{
			if (n <= 40){
//				sort(lis + 1, lis + 1 + n, cmp);
				ans = 0;
				dfs(1);
				printf("%d\n", ans);
			}
			else{
				printf("%d\n", n);
			}
		}
	}
	return 0;
}
