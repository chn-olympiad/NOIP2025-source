#include<bits/stdc++.h>
using namespace std;
const int N=5010,mod=998244353;
int a[N];
typedef long long LL;
LL pw[N];
int main()
{
	int c,t;
	freopen("sale5.in","r",stdin);
	freopen("sale5.out","w",stdout);
	scanf("%d%d",&c,&t);
	pw[0]=1;
	for(int i=1;i<=5000;i++){
		pw[i]=pw[i-1]*2%mod;
	}
	while(t--){
		int n,m;
		scanf("%d%d",&n,&m);
		for(int i=1;i<=n;i++){
			scanf("%d",&a[i]);
		}
		sort(a+1,a+1+n,greater<int>());
		LL res=0;
		for(int i=2;i<=n;i++){
			if(a[1]<a[i]*2){
				res++;
			}
		}
		for(int i=2;i<=n;i++){
			for(int j=2;j<=n;j++){
				if(i==j)continue ;
				if(a[1]<a[i]*2&&a[1]>=a[j]*2&&a[1]>a[i]+a[j]){
					res=(res+pw[n-j])%mod;
				}
			}
		}
		printf("%lld\n",(pw[n]-res+mod)%mod);
	}
	return 0;
}
