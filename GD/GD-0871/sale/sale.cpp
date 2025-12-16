#include<bits/stdc++.h>
using namespace std;
int c,t;
int n,m;
const int N=5002,M=1e4+2;
const long long mod=998244353;

int a[N];

long long f[N];

bool cmp(int x,int y){
	return x>y;
}


int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	scanf("%d%d",&c,&t);
	f[0]=1;
	for(int i=1;i<=5001;i++) f[i]=f[i-1]*2%mod;
	while(t--){
		scanf("%d%d",&n,&m);
		bool A=1,B=1;
		for(int i=1;i<=n;i++){
			scanf("%d",&a[i]);
			if(i>1&&a[i]!=a[i-1]) A=0;
			if(a[i]<=5e8) B=0;
		}

		if(m==2){
			long long ans=(f[n]-1)%mod;
			sort(a+1,a+1+n,cmp);
			int i=2,j=3;
			while(i<j&&j<=n){
				if(a[i]+a[j]<a[1]){
					ans=(ans-f[n-3]+mod)%mod;
					break;
				}
				if(i-j==1) i++;
				else j++;
			}
			printf("%lld\n",ans);
			continue;
		}
		if(A){
			printf("%lld\n",(f[n]-1+mod)%mod);
			continue;
		}
		if(B){
			
		}
	}
}
