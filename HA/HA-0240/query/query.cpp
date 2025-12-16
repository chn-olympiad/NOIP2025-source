#include<bits/stdc++.h>
using namespace std;
const int N=5e4+10;
long long n,q,l,r,a[N],ans[N];
unsigned long long res;
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	scanf("%lld",&n);
	for(int i=1;i<=n;i++){
		scanf("%lld",&a[i]);
		a[i]+=a[i-1];
	}
	scanf("%lld",&q);
	while(q--){
		scanf("%lld%lld",&l,&r);
		memset(ans,0xc0,sizeof ans);
		for(int len=l;len<=r;len++){
			for(int l=1;l+len-1<=n;l++){
				int r=l+len-1;
				for(int i=l;i<=r;i++){
					ans[i]=max(ans[i],a[r]-a[l-1]);
				}
			}
		}
		res=0;
		for(int i=1;i<=n;i++){
			res^=(unsigned long long)ans[i]*i;
		}
		printf("%llu\n",res);
	}
	return 0;
}
