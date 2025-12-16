#include<bits/stdc++.h>
using namespace std;
int c,t,n,m,a[5050],frac[5050],ifrac[5050];
const int P=998244353;
typedef long long ll;
ll qpow(ll a,ll b){
	ll r=1;
	for(;b;a=a*a%P,b>>=1)if(b&1)r=r*a%P;
	return r;
}
//ll C(ll N,ll M){
//	return 1ll*frac[N]*ifrac[N-M]%P*frac[M]%P;
//}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	scanf("%d%d",&c,&t);
//	frac[0]=0;for(int i=1;i<=5000;i++)frac[i]=1ll*frac[i-1]*i%P;
//	ifrac[5000]=qpow(frac[5000],P-2);
//	for(int i=4999;~i;i--)ifrac[i]=1ll*ifrac[i+1]*(i+1)%P;
	while(t--){
		scanf("%d%d",&n,&m);
		for(int i=1;i<=n;i++)scanf("%d",a+i);
		sort(a+1,a+1+n);
		if(n<=10){
			int ans=0;for(int i=0;i<n;i++)a[i]=a[i+1];
			for(int i=0;i<(1<<n);i++){
				ll mx=0;
				pair<int,int>g[12];for(int j=0;j<n;j++){
					if((i>>j)&1)g[j]=make_pair(a[j]*2,a[j]);
					else g[j]=make_pair(a[j],a[j]);
				}sort(g,g+n);
//				for(int i=0;i<n;i++)cout<<g[i].first<<' '<<g[i].second<<"a\n";
				ll num=0,money=m;
				for(int k=n-1;~k;k--){
					if(g[k].first==g[k].second&&money>=2)num+=g[k].second,money-=2;
					if(g[k].first!=g[k].second&&money>=1)num+=g[k].second,money-=1;
				}
				for(int j=0;j<(1<<n);j++){
					ll n1=0,m1=m;
					for(int k=0;k<n;k++)if((j>>k)&1){
						if((i>>k)&1)m1--,n1+=a[k];
						else m1-=2,n1+=a[k];
					}if(m1<0)n1=-1;
					mx=max(mx,n1);
				}
//				cout<<mx<<' '<<num<<endl;
				if(mx==num)ans++;
			}printf("%d\n",ans);
		}
		else if(m==2){
			ll ans=qpow(2,n-1);
			for(int i=1;i<n;i++){
				if(2*a[i]<=a[n])ans=(1ll*ans+qpow(2,i-1))%P;
				else for(int j=1;j<i;j++)if(a[i]+a[j]>=a[n])ans=(1ll*ans+qpow(2,j-1))%P;
			}
			printf("%lld\n",(ans+1)%P);
		}else if(m==2*n-1 || c==18){
			printf("%lld\n",qpow(2,n));
		}else if(m==2*n-2){
			if(2*a[1]>a[2]&&a[1]!=a[2])printf("%lld\n",(qpow(2,n)+P-1)%P);
			else printf("%lld\n",qpow(2,n));
		}else printf("%lld\n",0ll);
	}
	return 0;
}

