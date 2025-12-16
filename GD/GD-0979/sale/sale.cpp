#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int mod=998244353,inv2=499122177;
int n,m,a[5005],inv[5005],fac[5005],ans,c[5005][5005];
int C(int x,int y){
	if(y<0||y>x)return 0;
	return c[x][y];
}
int T;
void solve(){
	cin>>n>>m;
	for(int i=0;i<=n+2;i++)a[i]=0;
	for(int i=1;i<=n;i++)cin>>a[i];
	a[n+1]=0x7f7f7f7f;
	sort(a+1,a+n+1);
	ans=fac[n];
	for(int i=1;i<=n;i++){
		if(a[i]==1)continue;
//		int j=lower_bound(a,a+n+2,(a[i]+2)/2)-a;
		for(int j=1;j<i;j++){
			if(a[j]*2<=a[i]||a[j]>=a[i])continue;
			int k=lower_bound(a,a+n+2,a[i]-a[j])-(a+1);
	//		if(T==999)cout<<i<<" "<<j<<" "<<k<<" "<<l<<' '<<1ll*fac[k]*C(n-j-1,m-2-(n-l))%mod<<'\n';
	//		for(int _=0;_<=k;_++)ans=(ans+mod-1ll*fac[_]*C(n-j,m-2*(j-_)-(n-j))%mod)%mod;//,T==999?cout<<n-(j-_)<<" "<<m-2*(j-_-1)-(n-l+1+_)<<'\n':cout<<"";
			ans=(ans+mod-1ll*fac[k]*C(n-j-1,m-2-(n-i))%mod)%mod;
		}
	}
//	if(T==999)
//	if(T==991)
	cout<<ans<<'\n';
	return;
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(0);
	inv[0]=1;
	for(int i=1;i<=5000;i++)inv[i]=1ll*inv[i-1]*inv2%mod;
	fac[0]=1;
	for(int i=1;i<=5000;i++)fac[i]=1ll*fac[i-1]*2%mod;
	c[0][0]=1;
	for(int i=1;i<=5000;i++){
		c[i][0]=1;
		for(int j=1;j<=i;j++)c[i][j]=(c[i-1][j]+c[i-1][j-1])%mod;
	}
	cin>>T>>T;
	while(T--)solve(); 
	return 0;
}
/*
0 1
3 2
1 3 5
*/
