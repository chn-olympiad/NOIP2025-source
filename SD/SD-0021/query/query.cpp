#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=5e4+10;
int n,q; ll a[N],sum[N];
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	scanf("%d",&n);
	for(int i=1;i<=n;i++) scanf("%lld",&a[i]);
	for(int i=1;i<=n;i++) sum[i]=sum[i-1]+a[i];
	scanf("%d",&q);
	while(q--){
		int l,r; scanf("%d%d",&l,&r);
		ll pre=0; int nxt=0;
		for(int i=1;i<=n;i++){
			if(nxt<i){
				nxt=i;
				for(int j=i+1;j<=n;j++){
					if(sum[j]-sum[i-1]>sum[nxt]-sum[i-1]) nxt=j;
				}
			}
			if(pre<0) pre=a[i];
			else pre+=a[i];
			cout<<sum[nxt]-sum[i]+pre<<"\n";
		}
	}
	return 0;
}
