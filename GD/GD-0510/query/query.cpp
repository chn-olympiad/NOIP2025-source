#include<iostream>
#include<map>
using namespace std;
#define LL long long
#define ULL unsigned long long
const LL N=5e4+10;
LL n,a[N],i,j,k,o,p,q,x,y,ans[N],c,t;
map<LL,map<LL,LL> >mp,f;
LL kuai(LL x,LL y){
	LL i,s=1;
	while(y){
		if(y&1) s=(s*x)%c;
		x=(x*x)%c,y>>=1;
	}
	return s;
}
int main(){//µ¹ËÑ 
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	for(c=i=1;i<=62;i++){
		c*=2;
	}
	scanf("%lld",&n);
	for(i=1;i<=n;i++){
		scanf("%lld",&a[i]);
		mp[1][i]=a[i];
	}
	for(i=2;i<=n;i++){
		for(j=1;j<=n-i+1;j++){
			mp[i][j]=mp[i-1][j]+mp[1][i+j-1];
		}
	}
	for(i=1;i<=n;i++){
		for(j=1;j<=n;j++){
			f[i][j]=-1e18,o=min(j,n-i+1);
			p=j-i+1>1?j-i+1:1;
			for(k=p;k<=o;k++){
				f[i][j]=max(f[i][j],mp[i][k]);
			}
		}
	}
	scanf("%lld",&q);
	while(q--){
		scanf("%lld%lld",&x,&y);
		for(i=1;i<=n;i++) ans[i]=-1e18;
		for(i=1;i<=n;i++){
			for(j=x;j<=y;j++){
				ans[i]=max(f[j][i],ans[i]);
			}
			if(ans[i]<0){
				ans[i]=ans[i]+c+c;
			}
			ans[i]=ans[i]+ans[i-1];
		}
		printf("%lld\n",ans[n]);
	}
	return 0;
}
