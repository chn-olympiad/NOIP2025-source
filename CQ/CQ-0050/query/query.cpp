#include<stdio.h>
#include<algorithm>
typedef long long ll;
typedef unsigned long long ull;
const int N=5e4+5,M=20;
int n,m;
ll sum[N],f[M][N],ans[N];
auto query = [](int l,int r) -> ll {
	int p=std::__lg(r-l+1);
	return std::max(f[p][l],f[p][r-(1<<p)+1]);
};
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	scanf("%d",&n);
	for(int i=1;i<=n;i++) scanf("%lld",&sum[i]),sum[i]+=sum[i-1],f[0][i]=sum[i];
	for(int j=1;j<=std::__lg(n);j++) for(int i=1;i<=n-(1<<j)+1;i++) f[j][i]=std::max(f[j-1][i],f[j-1][i+(1<<j-1)]);
	scanf("%d",&m);
	int x,y;
	while(m--){
		scanf("%d%d",&x,&y);
		for(int i=1;i<=n;i++) ans[i]=-1e18;
		for(int i=1;i<=n;i++){
			int r=std::min(i+y-1,n);
			for(int j=i;j<=r;j++){
				int l=std::max(j,i+x-1);
				if(l<=r) ans[j]=std::max(ans[j],query(l,r)-sum[i-1]);
			}
		}
		ull tot=0;
		for(int i=1;i<=n;i++) tot^=(ull)i*ans[i];
		printf("%llu\n",tot);
	}
	return 0;
}
