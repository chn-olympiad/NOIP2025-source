#include<bits/stdc++.h>
using namespace std;

#define ull unsigned long long
typedef long long ll;
const int N=5e4+5;
ll n,a[N],T,ans[N];
ull c=1<<47,res=0;

int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	scanf("%lld",&n);
	for (int i=1;i<=n;i++) scanf("%lld",&a[i]);
	scanf("%lld",&T);
	while (T--){
		for (int i=1;i<=n;i++) ans[i]=-1e17;
		res=0;
		ll l,r;
		scanf("%lld%lld",&l,&r);
		for (int len=l;len<=r;len++){
			ll sum=0;
			for (int i=1;i<=len;i++) sum+=a[i];
			for (int i=1;i<=len;i++) ans[i]=max(ans[i],sum);
			for (int i=2;i+len-1<=n;i++){
				sum=sum-a[i-1]+a[i+len-1];
				for (int j=i;j<=i+len-1;j++) ans[j]=max(ans[j],sum);
			}
		}
//		printf("%llu\n",c);
		for (int i=1;i<=n;i++){
			ull d;
			ans[i]=ans[i]*i;
			if (ans[i]<0) res^=ans[i]+(ull)(1<<64);
			else res^=ans[i];
		}
		printf("%llu\n",res);
	}
	return 0;
} 
