#include<bits/stdc++.h>
#define IL inline
#define mp make_pair
#define pb push_back
#define rpt(a,b,c) for(int a=b;a<=c;a++)
#define tpr(a,b,c) for(int a=b;a>=c;a--)
using namespace std;
typedef long long LL;
typedef unsigned long long ULL;
const int N=1e5+410;
const LL inf=1e18;
int n,a[N];
LL s[N];
int q,l,r;
LL val[N];
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	
	scanf("%d",&n);
	rpt(i,1,n)scanf("%d",&a[i]),s[i]=s[i-1]+a[i];
	scanf("%d",&q);
	while(q--){
		scanf("%d%d",&l,&r);
		rpt(i,1,n)val[i]=-inf;
		rpt(len,l,r)rpt(x,1,n-len+1){
			int y=x+len-1;
			LL dt=s[y]-s[x-1];
			rpt(i,x,y)val[i]=max(val[i],dt);
		}
		ULL ans=0;
		rpt(i,1,n)ans^=1ull*i*(ULL)(val[i]);
		printf("%llu\n",ans);
	}
	return 0;
}

