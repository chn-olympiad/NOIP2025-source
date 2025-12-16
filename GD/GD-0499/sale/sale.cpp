#include<bits/stdc++.h>
#define int long long
#define endl '\n'
using namespace std;
int a[100010];
int ans = 0;
int mod = 998244353;
int b[100010];
int n,m;
int anw = 0;
void qz(int bu,int ma,int mon){
	if(mon==0||bu == n+1){
		anw = max(ans,ma);
		return;
	}
	qz(bu+1,ma,mon);
	if(mon >= b[bu]){
		qz(bu+1,ma+a[bu],mon-b[bu]);
	}
	return;
}
struct ad{
	int yj,id,dj;
	double xj;
}c[100010];
bool cmd(ad a,ad b){
	if(a.xj==b.xj){
		if(a.yj==b.yj)return a.id < b.id;
		return a.yj > b.yj;
	}
	return a.xj < b.xj;
}
void pd(){
	anw = 0;
	qz(1,0,m);
	int dq = 0;
	for (int i = 1 ; i <= n ; i ++){
		c[i].xj = a[i]/b[i];
		c[i].yj = a[i];
		c[i].id = i;
		c[i].dj = b[i];
	}
	int q = m;
	sort(c+1,c+n+1,cmd);
	for (int i = 1 ; i <= n ;i ++){
		if(q >= c[i].dj){
			q-=c[i].dj;
			dq += c[i].yj;
		}
		if(q==0){
			break;
		}
	}
	if(dq==anw){
		ans ++;
	}
}
void sc(int bu){
	if(bu==n+1){
		pd();
		return;
	}
	b[bu] = 1;
	sc(bu+1);
	b[bu] = 2;
	sc(bu+1);
	return;
}
void zxk(){
	ans = 0;
	anw = 0;
	cin >> n >> m;
	for (int i = 1 ; i <= n ; i ++){
		cin >> a[i];
	}
	sort(a+1,a+n+1);
	sc(1);
	cout << ans << endl;
}
signed main (){
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	int c,t;
	cin >> c >> t;
	while(t--)zxk();
	return 0;
}
