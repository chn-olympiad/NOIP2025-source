#include<bits/stdc++.h>
#define N 20005
#define ll long long 
using namespace std;
const ll mod=998244353;
ll f[N],inv[N];int a[N],n,m;ll ans=0,po[N];
ll qpow(ll x,ll y){
	ll sum=1;
	while(y){
		if(y&1)sum=sum*x%mod;
		x=x*x%mod;y>>=1;
	}return sum;
}ll c(int x,int y){if(x<y||y<0||x<0)return 0;return f[x]*inv[y]%mod*inv[x-y]%mod;}
struct node{
	int a,b;
}e[N];
void solve(){
	ans=0;
	scanf("%d%d",&n,&m);
	for(int i=1;i<=n;i++)scanf("%d",&a[i]);
	sort(a+1,a+n+1,greater<int>());
	for(int i=1;i<=n;i++){
		int ps=0,qs=n+1,rs=0;
		while(a[ps+1]>=a[i]*2&&ps<n)ps++;
		for(int j=i-1;j;j--)if(a[i]*2>a[j]&&a[j]>=a[i]){
			while(a[qs-1]+a[i]<a[j]&&qs>1)qs--;
			int p=ps,q=(j-ps-1),w=(i-j-1),e=n-qs+1;//cout<<i<<" "<<j<<" "<<p<<" "<<q<<" "<<" "<<w<<" "<<e<<" "<<endl;
			if(a[j]>a[i])ans+=(po[e])*c(p+w+q,m-p-q-2)%mod;
		}
	}
	/*for(int i=1;i<=n;i++){
		for(int j=1;j<=n;j++)if(a[i]*2>a[j]&&a[j]>a[i]&&i!=j){
			int p=0,q=0,w=0,e=0,r=0;
			for(int k=1;k<=n;k++)if(i!=k&&j!=k){
				if(a[k]>=a[i]*2)p++;
				else if(a[k]<a[i]*2&&a[k]>=a[j]&&k<j)q++;
				else if(k<=i&&j<=k)w++;
				else if(a[k]+a[i]<a[j]&&k>i)e++;
			}ans+=(qpow(2,e))*c(p+w+q,m-p-q-2)%mod;
			//if((m-1)%2==0){
				//ans+=c(p+w+q,m-2-p-q);
			//}
			//cout<<i<<" "<<j<<" "<<p<<" "<<q<<" "<<" "<<w<<" "<<e<<" "<<r<<endl;
		}
	}*///cout<<ans<<endl;
	printf("%lld\n",(qpow(2,n)-(ans%mod)+mod)%mod);
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	f[0]=inv[0]=1;po[0]=1;
	for(int i=1;i<N;i++)f[i]=f[i-1]*i%mod,po[i]=po[i-1]*2%mod,inv[i]=qpow(f[i],mod-2);
	int c,t;
	cin>>c>>t;
	while(t--)solve();
	return 0;
}