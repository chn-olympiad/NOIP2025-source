#include<bits/stdc++.h>
using namespace std;
long long n,q,a[50010],l,r,x,y,ans,s,o,p,k,ll[50010],rr[50010];
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	scanf("%lld",&n);
	for(long long i=1;i<=n;++i)
		scanf("%lld",&a[i]);
	scanf("%lld",&q);
	k=1;
	for(int i=1;i<=63;++i)
		k*=2;
	k--;
	k=k*2+1;
	while(q--){
		ans=0;
		scanf("%lld%lld",&l,&r);
		for(int i=1;i<=n;++i){
			s=a[i],p=0,ll[i]=0,rr[i]=0;
			for(int j=i-1;j>=1;--j){
				p+=a[j];
				o=max(o,p);
			}
			s+=o;
			o=0,p=0;
			for(int j=i+1;j<=r;++j){
				p+=a[j];
				o=max(o,p);
			}
			s+=o;
			s*=i;
			if(s<0)
				s+=k;
			ans^=s;
		}
		printf("%lld\n",ans);
	}
	return 0;
}
