#include<bits/stdc++.h>
using namespace std;
int a[5010],fac[5010],inv[5010],lim=5000,p2[5010],sum[5010][5010];
const int mod=998244353;
int p(int i,int j){
	int ans=1;
	while(j){
		if(j%2)ans=1ll*ans*i%mod;
		j>>=1;
		i=1ll*i*i%mod;
	}
	return ans;
}
inline int c(int i,int j){
	if(j<0||j>i)return 0;
	return 1ll*fac[i]*inv[j]%mod*inv[i-j]%mod;
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	fac[0]=1;
	p2[0]=1;
	for(int i=1;i<=lim;i++)fac[i]=1ll*fac[i-1]*i%mod,p2[i]=2ll*p2[i-1]%mod;
	for(int i=0;i<=lim;i++)inv[i]=p(fac[i],mod-2);
	for(int i=0;i<=lim;i++){
		for(int j=i;j>=0;j--){
			sum[i][j]=(sum[i][j+1]+c(i,j))%mod;
		}
	}
	int C,t;
	cin>>C>>t;
	while(t--){
		int n,m;
		cin>>n>>m;
		for(int i=1;i<=n;i++)cin>>a[i];
		sort(a+1,a+n+1);
		if(m==1)cout<<p2[n]<<endl;
		else{
			int res=0,p1=n;
			for(int i=n;i>=1;i--){
//				cout<<a[i]<<endl;
				int pos=n+1;
				while(a[p1]>=2*a[i])p1--;
				for(int j=i-1;j>=0;j--){
					while(pos>1&&a[pos-1]>a[i]+a[j])pos--;
					int x=c(n-i,m-2-(n-p1));
//					cout<<x<<endl;
					x=(x-c(n-i-(p1-pos+1),m-2-(n-pos+1))+mod)%mod;
					res=(res+1ll*x*p2[max(j-1,0)])%mod;
//					cout<<j<<' '<<res<<' '<<pos<<' '<<p1<<endl;
				}
//				cout<<res<<endl;
			}
			cout<<(p2[n]-res+mod)%mod<<endl;
		}
	}
	return 0;
}
//0 1
//5 2
//349819260 357654786 353737023 707474046 384461657
