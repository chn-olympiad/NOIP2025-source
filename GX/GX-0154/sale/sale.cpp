#include<bits/stdc++.h>
using namespace std;
#define int long long
const int mod=998244353;
int id,t,n,m,a[5005],ans,sum[5005][5005],jc[5005],inv[5005],c[5005][5005],p2[5005],gs[5005][5005],zz,ap[5005];
int ksm(int a,int b){
	int ji=1;
	while(b){
		if(b&1)ji=1ll*ji*a%mod;
		a=a*a%mod;
		b>>=1;
	}
	return ji;
}
int C(int x,int y){
	return 1ll*jc[x]*inv[y]%mod*inv[x-y]%mod;
} 
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	cin>>id>>t;
	jc[0]=1,p2[0]=1;
	for(int i=1;i<=5000;i++)jc[i]=1ll*jc[i-1]*i%mod,p2[i]=1ll*p2[i-1]*2%mod;
	inv[5000]=ksm(jc[5000],mod-2);
	for(int i=4999;i>=0;i--)inv[i]=1ll*inv[i+1]*(i+1)%mod;
	for(int i=0;i<=1000;i++)for(int j=0;j<=i;j++)c[i][j]=C(i,j);
	for(int i=0;i<=1000;i++)for(int j=i;j<=1000;j++)for(int k=0;k<=i;k++)sum[i][j]=(sum[i][j]+1ll*c[i][k]*c[j][k]%mod)%mod;
	while(t--){
		cin>>n>>m;
		for(int i=1;i<=n;i++)cin>>a[i];
		sort(a+1,a+n+1);
		for(int i=2;i<=n;i++){
			if(a[i]==a[i-1])ap[i]=ap[i-1]+1;
		}
		for(int i=1;i<=n;i++){
			zz=1;
			for(int j=1;j<=n;j++){
				while(zz<i&&(a[zz]+a[i]<a[j]))zz++;
				gs[i][j]=zz-1;
			}
		}                                                                 
		ans=0;
		for(int i=1;i<=n;i++){
			if((n-i)*2<m)break;
			for(int j=i+1+max(0ll,n-i-m+1);j<=n;j++){
				if(m-n+i-1>n-j||a[j]>=a[i]*2)break;
				if(a[i]==a[j])continue;
				if(n-i>m-1)ans=(ans+1ll*p2[gs[i][j]]*C(j-i-1,n-i-m+1)%mod*sum[min(j-i-1-(n-i-m+1),n-j)][max(j-i-1-(n-i-m+1),n-j)]%mod)%mod;
				else ans=(ans+1ll*p2[gs[i][j]]*C(n-j,m-n+i-1)%mod*sum[min(j-i-1,n-j-(m-n+i-1))][max(j-i-1,n-j-(m-n+i-1))]%mod)%mod;
			}
		}
		cout<<(ksm(2,n)-ans+mod)%mod<<"\n";
	}
	return 0;
}
/*
0 1
5 6
285428096 481120554 240560277 195692458 240560277
*/
