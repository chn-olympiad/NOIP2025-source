#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=5005,mod=998244353;
int Tid,T,n,m,a[N],c[N][N],ans,pw[N],s[N];
inline ll C(int n,int m){return (m>n||m<0||n<0)?0:c[n][m];}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	pw[0]=s[0]=1;
	for(int i=1;i<=5000;i++){
		pw[i]=(pw[i-1]<<1)%mod;
		s[i]=(s[i-1]+pw[i-1])%mod;
	}
	for(int i=0;i<=5000;i++){
		c[i][0]=1;
		for(int j=1;j<=i;j++)	c[i][j]=(c[i-1][j-1]+c[i-1][j])%mod;
	}
	cin>>Tid>>T;
	while(T--){
		cin>>n>>m,ans=pw[n];
		for(int i=1;i<=n;i++)	cin>>a[i];
		if(m==1){cout<<ans<<'\n';continue;}
		sort(a+1,a+1+n);
		for(int i=1,j=1;i<=n;i++){
			j=max(i,j);while(j<n&&a[j+1]<(a[i]<<1))j++;
			for(int dv=j,k=i-1;dv>i;dv--){
				while(k&&a[i]+a[k]>=a[dv])	k--;
				if(a[i]+a[k]<a[dv])	ans=(ans-1ll*s[k]*C(n-i-1,m-2-(n-dv)))%mod;
			}
		}
		cout<<(ans+mod)%mod<<'\n';
	}
	return 0;
}
