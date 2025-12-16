#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=5e4+5;
int n,q,k,sum,a[N],l[N],r[N],f[N][20],Log[N];
unsigned long long res;
void rw(int &x,int y){
	x=max(x,y);
}
void renew(int l,int r){
	k=Log[r-l+1];
	rw(f[l][k],a[r]-a[l-1]);
	rw(f[r-(1<<k)+1][k],a[r]-a[l-1]);
}
signed main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	scanf("%lld",&n);
	for(int i=1;i<=n;i++) scanf("%lld",&a[i]),a[i]+=a[i-1];
	scanf("%lld",&q);
	for(int i=1;i<=q;i++) scanf("%lld%lld",&l[i],&r[i]);
	for(int i=2;i<=n;i++) Log[i]=Log[i>>1]+1;
	for(int i=1;i<=q;i++){
		for(int i=1;i<=n;i++) for(int j=0;j<=Log[n];j++) f[i][j]=-1e18;
		for(int len=l[i];len<=r[i];len++){
			for(int x=1;x<=n-len+1;x++){
				int y=x+len-1;
				renew(x,y);
			}
		}
		for(int j=Log[n];j>=1;j--){
			for(int k=1;k<=n;k++){
				rw(f[k][j-1],f[k][j]);
				rw(f[k+(1<<j-1)][j-1],f[k][j]);
			}
		}
		res=0;
		for(int j=1;j<=n;j++) res^=(unsigned long long)j*f[j][0];
		printf("%llu\n",res);
	}
	return 0;
}
