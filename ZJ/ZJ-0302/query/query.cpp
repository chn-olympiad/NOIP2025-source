#include<bits/stdc++.h>
using namespace std;
const int MS=5e4+5;
int n,a[MS],q;
long long sum[MS],k[MS];
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	scanf("%d",&n);
	for(int i=1;i<=n;i++){
		scanf("%d",&a[i]);
		sum[i]=sum[i-1]+a[i];
	}
	scanf("%d",&q);
	while(q--){
		unsigned long long ans=0;
		int l,r;
		scanf("%d%d",&l,&r);
		for(int i=1;i<=n;i++)
			k[i]=-1e18;
		for(int len=l;len<=r;len++){
			for(int i=1;i<=n;i++){
				for(int x=0;x<len;x++){
					int li=i-x,ri=i-x+len-1;
					if(li<=0)continue;
					if(ri>n)continue;
					k[i]=max(k[i],sum[ri]-sum[li-1]);
				}
			}
		}
		for(int i=1;i<=n;i++)
			ans^=(k[i]*i);
		cout<<ans<<endl;
	}
	return 0;
}