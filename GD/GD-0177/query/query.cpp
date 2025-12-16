#include<bits/stdc++.h>
using namespace std;
#define N 50005
#define int long long
const unsigned long long mod = (1ll<<64ll)-1;
int n,m,i,j,q,l,r,L,R,a[N],s[N],mx[N],f[N][25],Log[N];
unsigned long long ans,v;
int qry(int l,int r){
	int p=Log[r-l+1];
	return min(f[l][p],f[r-(1<<p)+1][p]);
}
signed main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	scanf("%lld",&n);
	for(i=1;i<=n;i++) scanf("%lld",&a[i]),s[i]=s[i-1]+a[i],f[i][0]=s[i];
	for(i=2;i<=n;i++) Log[i]=Log[i>>1]+1; 
	for(j=1;j<=20;j++){
		for(i=0;i+(1<<j)-1<=n;i++){
			f[i][j]=min(f[i][j-1],f[i+(1<<(j-1))][j-1]);
		}
	} 
	scanf("%lld",&q);
	while(q--){
		scanf("%lld%lld",&l,&r);
		for(i=1;i<=n;i++) mx[i]=-1e18;
		for(i=1;i<=n;i++){
			for(j=max(i,l);j-i+1<=r&&j<=n;j++){
				L=max(0ll,j-r),R=max(0ll,min(i-1,j-l));
				mx[i]=max(mx[i],s[j]-qry(L,R));
			}
		}
		ans=0;
		for(i=1;i<=n;i++){
			v=i*mx[i];
			if(v<0) v+=mod;
			ans^=v;
		}
		printf("%llu\n",ans);
	}
	return 0;
} 
/*
4
2 4 -5 1
3
1 2
3 4
1 4
*/
