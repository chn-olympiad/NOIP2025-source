#include <bits/stdc++.h>
using namespace std;
long long int ans=1,mod=998244353,c,t,n,m,k,p;
long long int ksm(long long int a,long long int b){
	long long int base=a,sum=1;
	while(b){
		if(b&1){
			sum=(sum*base)%mod;
		}
		base=(base*base)%mod;
		b>>=1;
	}
	return sum%mod;
}
struct ff{
	long long int a,b;
}a[5010];
bool pp(ff a,ff b){
	return a.a>b.a;
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>c>>t;
	while(t--){
		scanf("%lld%lld",&n,&m);
		for(int i=1;i<=n;i++){
			scanf("%lld",&a[i].a);
			a[i].b=i;
		}
		sort(a+1,a+1+n,pp);
		if(m>n){
			ans=ksm(2,n);
			for(int i=1;i<=2*n-m;i++){
				double p=a[i].a/2.0;
				if(p<a[n].a) k++;
				else if(p==a[n].a){
					if(a[n].b<a[i].b) k++;
				}
			}
			printf("%lld\n",ans-k);	
		}
		else cout<<0<<endl;
		/*else{
			for(int i=1;i<=n;i++){
				double p=a[i].a/2.0;
				long long int j=i+1,sum=0;
				while(p<=a[j].a){
					if(p==a[j].a){
						if(a[i].ba[j].b) break;
					}
					sum+=a[j].a;
					j++;
				}
				sum-=a[j--].a;
			}
		}*/
		//gui0;
		k=0,p=0,ans=0;
		memset(a,0,sizeof(a));
	}
	return 0;
}
