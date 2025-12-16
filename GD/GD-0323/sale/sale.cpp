#include<bits/stdc++.h>
#define il inline
using namespace std;
const int N=5010,MOD=998244353;
il int vmod(int x) {return x>=MOD?x-MOD:x;}
il int vadd(int x,int y) {return vmod(x+y);}
il int vsub(int x,int y) {return vmod(x-y+MOD);}
il int vmul(int x,int y) {return 1ll*x*y%MOD;}
int _C,c[N][N],pw[N];
namespace qwq {
int n,m,a[N],b[N];
int w[11];
void mian() {
	scanf("%d%d",&n,&m);
	for(int i=1;i<=n;i++) scanf("%d",&a[i]),b[i]=a[i];
	sort(a+1,a+1+n,greater<int>());
	sort(b+1,b+1+n);
	//选一个1
	int as=0;
	if(m&1) for(int i=1;i<=n;i++) {
		int x=a[i],p=upper_bound(b+1,b+1+n,x)-b,q=lower_bound(b+1,b+1+n,x*2)-b-1;
//		printf("%d %d\n",p,q); 
		if(p<=q) {
			int lf=m-2-(i-1);
			if(lf>=0&&lf<i) {
				int x=vsub(c[i-1][lf],c[i-1-(q-p+1)][lf]);
				as=vadd(as,vmul(x,pw[n-i]));
			}
		}
//		printf("%d\n",as);
	}
//	printf("%d\n",as);
	//选两个以上1 
	if(!(m&1)) for(int i=1;i<=n;i++) for(int j=i+1;j<=n;j++) {
		int y=a[i],x=a[j],p=upper_bound(b+1,b+1+n,x+y)-b,q=lower_bound(b+1,b+1+n,y*2)-b-1;
//		printf("%d %d\n",p,q);
		if(p<=q) {
			int lf=n-q,t=m-2-lf*2;
			if(t>=0&&t<q-p+1) {
				int cc=c[q-p+1][t];
				as=vadd(as,vmul(cc,pw[n-j]));
			}
		}
	}
	printf("%d\n",vsub(pw[n],as));
}

}
int main() {
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	int t=1,n=5e3; scanf("%d%d",&_C,&t);
	for(int i=0;i<=n;i++) {
		c[i][0]=1;
		for(int j=1;j<=i;j++) c[i][j]=vadd(c[i-1][j-1],c[i-1][j]);
	}
	pw[0]=1;
	for(int i=1;i<=n;i++) pw[i]=vmul(pw[i-1],2);
	while(t--) qwq::mian();
}
/*
0 1
5 8
220765287 220765287 385102324 274559302 441530574

0 1
5 5
483903342 335678433 241951671 241951671 251607302

AFO.
*/
