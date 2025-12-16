//HRH
#include<bits/stdc++.h>
using namespace std;
const int N=5e6+100;
const long long Q=998244353;
long long n,m,T,op;
long long a[N],f[N],s[N];
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	scanf("%lld",&n);
	for(int i=1;i<=n;i++){
		scanf("%lld",&a[i]);
		s[i]=s[i-1]+a[i];
	}scanf("%lld",&m);
	while(m--){
		long long l,r;
		scanf("%lld%lld",&l,&r);
		for(int i=1;i<=n;i++)f[i]=-1e18;
		for(int i=l;i<=r;i++){
			for(int j=1;j+i-1<=n;j++){
				long long k=s[j+i-1]-s[j-1];
				for(int p=j;p<=j+i-1;p++){
					f[p]=max(f[p],k);
				}
			}
		}unsigned long long ans=0;
		for(long long i=1;i<=n;i++){
			ans^=(f[i]*i);
		}cout<<ans<<endl;
		
	}
	return 0;
} 
/*!noip@Nov29,2025:dream*/

