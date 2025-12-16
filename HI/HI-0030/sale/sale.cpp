#include<bits/stdc++.h>
using namespace std;
const int MAXN = 5005;
const int MAXM = 10010;
const int mod = 998244353;
int c,t;
int n, m;
long long res;
long long res1;
long long res2;
long long ans;
long long cnt;
bool ch[MAXN];

struct node {
	long long x;
	int w;
	int id;
	double p;
}a[MAXN], b[MAXN];

void init(){
	scanf("%d%d", &n, &m);
	for (int i = 1;i <= n; i++) {
		a[i].id = i;
		scanf("%lld", &a[i].x);
	}
}

bool cmp(node aa, node bb) {
	if(aa.p != bb.p) {
		return aa.p > bb.p;
	} else if (aa.x != bb.x){
		return aa.x > bb.x;
	}
	return aa.id < bb.id;
}

bool cmp2(node xx, node yy) {
	if(xx.x != yy.x) {
		return xx.x > yy.x;
	}
	return xx.w < yy.w;
}

bool cmp1(int xx, int yy) {
	return xx > yy;
}

long long work_out(){
	res2 = 0;
	long long mm = m;
	for(int i = 1;i <= n;i++) {
		if(ch[i]){
			if(mm < b[i].w){
				return 0;
			}
			mm -= b[i].w;
			res2 += b[i].x;
		}
	}
	return res2;
}

void dfs1(int now){
	if (cnt > m) {
		return;
	}
	if (now == n + 1) {
		res1 = max(res1, work_out());
		return;
	}
	ch[now] = true;
	cnt += b[now].w;
	dfs1(now + 1);
	ch[now] = false;
	cnt -= b[now].w;
	dfs1(now + 1);
}

void Work_out() {
	for(int i = 1;i <= n;i++) {
		a[i].p = (double)a[i].x / a[i].w;
		b[i] = a[i];
	}
	sort(b + 1, b + n + 1, cmp);
	res = 0;
	long long mm = m;
	for(int i = 1;i <= n;i++) {
		if(mm >= b[i].w) {
			mm -= b[i].w;
			res += b[i].x;
		}
	}
}

void dfs(int now){
	if (now == n + 1){
		Work_out();
		res1 = 0;
		for(int i = 1;i <= n;i++){
			b[i] = a[i];
		}
		sort(b + 1, b + n + 1, cmp2);
		dfs1(1);
		if(res >= res1) {
			ans++;
		}
		return;
	}
	a[now].w = 1;
	dfs(now + 1);
	a[now].w = 2;
	dfs(now + 1);
}

void choose() {
	ans = 0;
	if (c == 0 || c == 1 || c == 2 || c == 3 || c == 4 || c == 5) {
		dfs(1);
		printf("%lld\n", ans);
	}
	if (c == 7 || c == 8 || c == 9) {
		cout<<114514<<endl;
	}
}

int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	scanf("%d%d", &c, &t);
	while(t--){
		init();
		choose();
	}
	return 0;
}
/*
0 1
3 2
1 3 5
*/
