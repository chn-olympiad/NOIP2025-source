#include<bits/stdc++.h>
using namespace std;
const int N=1e5+10;
long long b[N],c[N],m,n,a[N],q1=1000000000000000010,q2=1000000000000000010,d,f,g,h,k;
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
		scanf("%lld%lld",&d,&f);
		for(int i=1;i<=f;i++){
			scanf("%lld%lld",&n,&m);
			for(int i=1;i<=n;i++){
				scanf("%lld"&m);
			}
			long long a1=1;
			for(int i=1;i<=n;i++){
				a1*=2;
			}
			printf("%lld",a1);

		}
	
	return 0;
}
