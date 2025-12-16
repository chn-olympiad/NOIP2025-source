#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=5005;
struct node {
	int a,x,w;
} a[N];
int c,n,m,ans,T,aa[N];
bool cmp(node A,node B) {
	if(A.x!=B.x) return A.x>B.x;
	return A.a>B.a;
}
void solve() {
	scanf("%lld%lld",&n,&m);
	for(int i=1; i<=n; i++) {
		scanf("%lld",&aa[i]);
		aa[i]*=2;
	}
	ans=0;
	for(int i=0; i<(1<<n); i++) {
		for(int j=1; j<=n; j++) {
			if(i&(1<<(j-1))) {
				a[j].a=aa[j];
				a[j].x=aa[j]/2;
				a[j].w=2;
			} else {
				a[j].a=aa[j];
				a[j].x=aa[j];
				a[j].w=1;
			}
		}
		sort(a+1,a+n+1,cmp);
		int sum=m,res=0,fl=1;
		for(int i=1; i<=n; i++) {
			if(sum-a[i].w>=0) {
				sum-=a[i].w;
				res+=a[i].a;
			}
		}
		for(int i=0; i<(1<<n); i++) {
			int sumw=0,suma=0;
			for(int j=1; j<=n; j++) {
				if(i&(1<<(j-1))) {
					sumw+=a[j].w;
					suma+=a[j].a;
				}
			}
			if(sumw<=m)
				if(suma>res) fl=0;
		}
		ans+=fl;
	}
	printf("%lld\n",ans);
}
signed main() {
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	scanf("%lld%lld",&c,&T);
	while(T--) solve();
	return 0;
}
