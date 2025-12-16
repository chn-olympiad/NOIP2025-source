#include <bits/stdc++.h>
#define int long long
#define MAXN 5010
#define MOD 998244353
using namespace std;
struct node{
	int val,w,id;
}b[MAXN],a[MAXN];
int v[MAXN],f[MAXN];
int n,m;
bool cmp1(node a, node b) {
	return a.val>b.val;
}
bool cmp2(node a, node b){
	if (a.val/a.w==b.val/b.w&&a.val==b.val) return a.id<b.id;
	if (a.val/a.w==b.val/b.w) return a.val>b.val;
	return a.val/a.w>b.val/b.w;
}
void solve() {
	cin >> n >> m;
	for (int i=1;i<=n;i++) {
		cin >> v[i];
	}
	int cnt=0;
	for (int st=0;st<(1<<n);st++) {
		for (int i=1;i<=n;i++) {
			b[i].val=a[i].val=v[i];
			b[i].id=i;
			a[i].w=b[i].w=((st>>(i-1))&1)+1;
		}
		for(int i=1;i<=m;i++) f[i]=0;
		sort(b+1,b+1+n,cmp2);
		int rem=m,s1=0,s2=0;
		for (int i=1;i<=n;i++) {
			for (int j=m;j>=a[i].w;j--) {
				f[j]=max(f[j],f[j-a[i].w]+a[i].val);
				s1=max(s1,f[j]);
			}
		}
		for (int i=1;i<=n;i++){
			if (rem>=b[i].w) {
				rem-=b[i].w;
				s2+=b[i].val;
			}
		}
		if (s1==s2) cnt++;
	}
	cout<<cnt<<'\n';
}
signed main() {
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	int c,T;
	cin >> c >> T;
	while(T--) solve();
	return 0;
}
