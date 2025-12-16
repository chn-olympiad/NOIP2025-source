#include <bits/stdc++.h>
using namespace std;
long long a[50010];
long long sa[50010];
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	long long n;
	scanf("%lld",&n);
	for(long long i=1;i<=n;i++){
		scanf("%lld",&a[i]);
	}
	for(long long i=1;i<=n;i++){
		sa[i]=sa[i-1]+a[i];
	}
	long long q;
	scanf("%lld",&q);
	while(q--){
		long long lj,rj;
		scanf("%lld%lld",&lj,&rj);
		unsigned long long ans=0;
		for(long long i=1;i<=n;i++){
			long long ki=-1e15;
			for(long long le=lj;le<=rj;le++){
				for(long long rg=max(i,le);rg<=min(le+i-1,1ll*n);rg++){
//					cout<<rg-le<<"->"<<rg<<endl;
					ki=max(ki,1ll*sa[rg]-1ll*sa[rg-le]);
				}
			}
//			cout<<i<<":"<<ki<<endl;
			unsigned long long iki=1ull*i*ki;
			ans=ans^iki;
		}
		cout<<ans<<endl;
	}
	return 0;
}
