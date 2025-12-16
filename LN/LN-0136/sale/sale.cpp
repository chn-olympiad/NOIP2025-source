#include <bits/stdc++.h>
using namespace std;
#define int long long
int n,m,ans1,ans3;
const int maxn = 1e5+10;
struct node{
	int a,b,c;
}tr[maxn];
bool cmp(node x,node y){
	if(x.c==y.c) return x.a < y.a;
	else return x.c < y.c;
}
int al[maxn],pre[maxn];
signed main() {
	//freopen("candy.in","r",stdin);
	//freopen("candy.out","w",stdout);
	cin >> n >> m;
	for(int i = 1;i <= n; i++)cin >> tr[i].a >> tr[i].b;
	for(int i = 1; i <= n; i++){
		tr[i].c = tr[i].a + tr[i].b;
		al[i]=tr[i].a;
	}
	sort(al+1,al+n+1);
	sort(tr+1,tr+n+1,cmp);
	int cnt1 = 0;
	int ck,ak;
	for(int i = 1; i <= n; i++) {ck = tr[1].c;ak = tr[1].a;pre[1] = al[1];}
	for(int i = 2; i <= n; i++)pre[i] = pre[i-1]+al[i];
	for(int i = 1; i <= n; i++){
		if(al[i]+al[i+1] > ck) break;
		cnt1++;
	}
	m-=pre[cnt1];
	if(m%ck==0){
		ans3 += (m/ck)*2;
		m -= ans3 * ck/2;
	}else if(m%3 != 0){
		while(m>=0){
			ans3 += (m/ck)*2;
			if(m-ans3*ck >= ak) {ans3 += (m-ans3*ck/2)/ak;}
		}
	}
	ans3 += cnt1;
	cout << ans3 << '\n';
	return 0;
}
