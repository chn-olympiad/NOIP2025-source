#include<bits/stdc++.h>
using namespace std;
typedef unsigned long long ll;
const ll N=100020;
ll a[N],sum[N],n,thres,ans;
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	scanf("%llu",&n);
	for(ll i=1;i<=n;i++){
		scanf("%llu",&a[i]);
		sum[i]=sum[i-1]+a[i];
	}
	scanf("%llu",&thres);
	for(ll pos=1,ql,qr;pos<=thres;pos++){
		ans=0;
		scanf("%llu%llu",&ql,&qr);
		for(ll i=1;i<=n;i++){
			ll cnt=0,pr=i;
			for(;pr<=i+qr;pr++){
				for(ll pl=pr-qr+1;pl<=pr-ql+1;pl++){
					if(pl>i)break;
					cnt=max(cnt,sum[pr]-sum[pl-1]);
				}
			}
			ans^=cnt;
		}
		printf("%llu\n",ans);
	}
	return 0;
}
