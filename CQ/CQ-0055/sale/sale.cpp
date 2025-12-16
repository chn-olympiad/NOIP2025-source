#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int N=5005,mod=998244353;
int c,T;
int n,m;
int a[N];
ll ksm(ll a,ll b){ll ret=1;while(b){if(b&1)ret=ret*a%mod;a=a*a%mod;b>>=1;}return ret;}
ll p2[N],jc[N],inv[N];
inline ll C(int n,int m){
	if(m>n||m<0)return 0;
	return jc[n]*inv[n-m]%mod*inv[m]%mod;
}
bool cmp(int x,int y){return x>y;}
void solve(){
	cin>>n>>m;p2[0]=1;jc[0]=inv[0]=1;
	for(int i=1;i<=n;i++)cin>>a[i],p2[i]=p2[i-1]*2%mod,jc[i]=jc[i-1]*i%mod,inv[i]=ksm(jc[i],mod-2);
	sort(a+1,a+1+n,cmp);
	ll ans=0;
	for(int i=1;i<=n;i++){
		int k=n+1;
		for(int j=i+1;j<=n;j++){
			if(a[j]*2<=a[i]||a[i]==a[j])continue;
			ll now=0;
			int s=0,p=j-2,w=m-1-i;
			now=C(p,w);
			k=max(k,j+1);
			while(k>j+1&&a[k-1]<a[i]-a[j])k--;
			ans=(ans+now*p2[n-k+1])%mod;
		}
	}
	cout<<(p2[n]-ans+mod)%mod<<"\n";
}
int main(){ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>c>>T;
	while(T--)solve();
	return 0;
}
