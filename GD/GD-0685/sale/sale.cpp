#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const ll mod = 998244353;
const int N=1005;
int c,T;
int n,m;
ll a[N],ans=0,Csum[N][N],fac[N],inv[N],Csum_even[N][2];
ll fpow(ll x,ll p){
	ll tmp = 1;
	while(p){
		if(p&1) tmp = (tmp*x)%mod;
		p>>=1;
		x = (x*x)%mod;
	}
	return tmp;
}
ll getC(ll a,ll b){
	return ((fac[a]*fpow(fac[b],mod-2)%mod)*fpow(fac[a-b],mod-2))%mod;
}
void init(){
	fac[0]=1;
	for(int i=1;i<N;i++) fac[i] = (fac[i-1]*i)%mod;
	Csum[0][0] = 1;
	for(int i=1;i<N;i++){
		Csum[i][0] = 1;
		for(int j=1;j<=i;j++){
			if(!(j&1))Csum[i][j] = (Csum[i][j-1]+getC(i,j))%mod;
			else Csum[i][j] = Csum[i][j-1];
		}
	}
}
void work(){
	ans = 0;
	scanf("%d%d",&n,&m);
	for(int i=1;i<=n;i++) scanf("%lld",&a[i]);
	sort(a+1,a+n+1);
	for(int i=1;i<=n;i++){
		for(int j=1;j<i;j++){
			if(j==i-1) {
				if((n-i+1)%2==0) ans++;
			}
			ll res = m-(n-i)-3;
			ll len = i-j-1;
//			cout<<"res="<<res<<" len="<<len<<" ";
			if(res >= 2*len || n-i>=m || m-(n-i)==1) {
				ans += fpow(2,len);
				ans %=mod;
				break;
			}
			else{
				ans += Csum[len][res];
				ans%=mod;
//				cout<<"ok"<<ans<<' ';
				int k = j+1;
				for(;k<=i-1;k++){
					if(a[j]+a[k]>=a[i]) break;
				}
				if(k==i) {
//					cout<<"ok";
					continue;
				}
				ll len2 = i-k;
//				cout<<" len2="<<len2<<endl;
				if(len2>res) ans += ((Csum[len2][len2]-Csum[len2][res])%mod+mod)%mod;
			}
		}
		cout<<ans<<endl;
	}
	a[n+1] = 0;
	ans += 2;
	for(int k=1;k<=n-1;k++){
		if(a[k]<=a[k+1]+a[k+2] || (n-k)>=m) ans = (ans+1)%mod;
	}
	printf("%lld\n",ans);
}
namespace baoli{
void work(){
	ans = 0;
	scanf("%d%d",&n,&m);
	for(int i=1;i<=n;i++) scanf("%lld",&a[i]);
	sort(a+1,a+n+1);
	int all = (1<<n)-1;
	for(int i=0;i<=all;i++){
		int cnt1=0,max1=0,min1=1e9+7,min2=1e9+7;
		for(int j=1;j<=n;j++){
			if(i&(1<<(j-1))){
				cnt1++;
				if(a[j] <= min1) {
					min2 = min1,min1 = a[j];
				}
				else if(a[j]<min2) {
					min2 = a[j];
				}
			}
			else {
				if(a[j]>max1) max1 = a[j];
			}
		}
		int cnt2 = n-cnt1;
		if((m-cnt1)%2==1 && (n-cnt1)!=0) min2 = 0;
		if(cnt1>=m) ans++;
		else if(m>=cnt1+2)ans++;
		else if(cnt1==0 || cnt2==0) ans++;
		else if(min1+min2>=max1) ans++;
	}
	printf("%lld\n",ans);
}
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	init();
//	for(int i=0;i<=4;i++){
//		for(int j=0;j<=i;j++) cout<<Csum[i][j]<<" ";
//		cout<<endl;
//	}
//	cout<<Csum[5][3];
	scanf("%d%d",&c,&T);
	while(T--){
		baoli::work();
	}
	return 0;
}
