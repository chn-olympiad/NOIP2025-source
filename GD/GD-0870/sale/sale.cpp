#include <bits/stdc++.h>
#define int long long
#define N 5005
using namespace std;
int c,t,a[N];
int n,m,f[N],ans,rest,sum;
struct aa{
	double c;
	int w,a,id; //性价比 清仓价 原价 编号 
}d[N];
bool cmp(aa a, aa b){
	if(a.c==b.c&&a.a==b.a) return a.id<b.id;
	if(a.c==b.c) return a.a>b.a;
	return a.c>b.c;
} 
int const p=998244353;
void getmax(){
	for(int i = 0; i <= m; i++ ) f[i]=0;
	for(int i = 0; i < n; i++ ){
		for(int j = m; j >= d[i].w; j-- ){
			f[j]=max(f[j],f[j-d[i].w]+d[i].a);
		}
	}
}
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
//system("fc sale.out sale3.ans");
	scanf("%lld%lld",&c,&t);
	while(t--){
		ans=0;
		scanf("%lld%lld",&n,&m);
		for(int i = 0; i < n; i++ ){
			scanf("%lld",&a[i]);
		}
		for(int mask = 0; mask < (1<<n); mask++ ){
			for(int i = 0; i < n; i++ ){
				if(mask&(1<<i)) d[i].w=2;
				else d[i].w=1;
				d[i].c=a[i]*1.0/d[i].w;
				d[i].a=a[i];
				d[i].id=i;
			}
			getmax();
			sort(d,d+n,cmp);
			rest=m, sum=0;
			for(int i = 0; i < n; i++ ){
				if(rest>=d[i].w){
					rest-=d[i].w;
					sum+=d[i].a;
				}
			}
			if(sum==f[m]) ans=(ans+1)%p;
		}
		printf("%lld\n",ans);
	}
	return 0;
}
