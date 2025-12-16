#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const ll p=998244353;
ll n,c,t,m,a[100100];
ll ksm(ll a,ll b){
	ll ans=1;
	while(b!=0){
		if(b&1) ans=(ans*a)%p;
		b/=2;
		a=(a*a)%p;
	}
	return ans;
}
bool cmp(ll x,ll y){
	return x>y;
}
ll cm(ll a,ll b){
	if(a==b) return 1;
	ll ans=1;
	for(int i=1+b;i<=a;i++){
		ans=ans*i;
		if(i>1+b){
			ans=(ans/(i-b));
		}
		ans%=p;
	}
	return ans;
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>c>>t;
	if(c==18||c==16){
		while(t--){
			scanf("%lld%lld",&n,&m);
			for(int i=1;i<=n;i++){
				scanf("%lld",&a[i]);
			}
			printf("%lld\n",ksm(2,n));
		}
		return 0;
	}
	if(c==10||c==11||c==12||c==19||c==20){
		while(t--){
			scanf("%lld%lld",&n,&m);
			for(int i=1;i<=n;i++){
				scanf("%lld",&a[i]);
			}
			if(m==1||m==2*n-1){
				printf("%lld\n",ksm(2,n));
				continue;
			}
			ll sum=ksm(2,n),k,o;
			if(m&1) k=2;
			else k=1;
			for(int i=1;;i++){
				o=(m-k)/2;
				if(k+o>=n||m-k<0||k>=n) break;
				cout<<k<<" "<<o<<" "<<cm(n,k)<<" "<<cm(k+o,k)<<endl;
				sum=(sum-cm(n,k)+cm(k+o,k)+p)%p;
				k+=2;
			}
			printf("%lld\n",sum);
		}
		return 0;
	}
	while(t--){
		scanf("%lld%lld",&n,&m);
		for(int i=1;i<=n;i++){
			scanf("%lld",&a[i]);
		}
		ll sum=ksm(2,n);
		sort(a+1,a+n+1,cmp);
		ll k=0;
		for(int i=1;i<=n;i++){
			if(a[i]*2>a[1]&&a[i+1]*2<=a[1]){
				k=i;
				break;
			}
		}
		if(k==0) k=n;
		for(int i=k;i>=2;i--){
			ll v=0;
			for(int j=n;j>k;j--){
				if(a[i]+a[j]>=a[1]){
					v=n-j;
					break;
				}
			}
			sum=(sum-(ksm(2,v))+p)%p;
		}
		printf("%lld\n",sum);
	}
	return 0;
} 
