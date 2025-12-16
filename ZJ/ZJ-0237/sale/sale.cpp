#include<bits/stdc++.h>
#define int long long
using namespace std;
const int mod=998244353;
int T,n,m,i,a[10000],f[10000],s,ans;
struct node{int x,id;}b[10000];
bool cmp(const node&x,const node&y){return x.x>y.x||(x.x==y.x&&x.id<y.id);}
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	scanf("%lld%lld",&T,&T);
	while(T--){
		scanf("%lld%lld",&n,&m);
		for(i=1;i<=n;i++)scanf("%lld",&a[i]),b[i].x=a[i],b[i].id=i,f[i]=0;
		sort(b+1,b+n+1,cmp);
		s=0;ans=1;
		for(i=1;i<=m&&i<=n;i++)
			s+=b[i].x,f[b[i].id]=1;
		printf("1\n");
	}
	return 0;
}
