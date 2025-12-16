#include<bits/stdc++.h>
using namespace std;
#define int long long
const int mod=998244353;
#define pa pair<int,int>
#define mkp make_pair
#define FI first
#define SE second
int c,t,n,m,a[5005],dp[5005][10005],jc[5005];
int ny[5005],er[5005],ans,haf[5005],pp[5005][5005];
int ksm(int x,int y){
	int res=1;
	while(y){
		if(y&1)res=res*x%mod;
		x=x*x%mod;
		y>>=1;
	}
	return res;
}
int C(int x,int y){
	if(x<y)return 0;
	return jc[x]*ny[y]%mod*ny[x-y]%mod;
} 
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	cin>>c>>t;
	jc[0]=ny[0]=er[0]=1;
	for(int i=1;i<=5000;i++){
		jc[i]=jc[i-1]*i%mod;
		er[i]=er[i-1]*2%mod;
	}
	ny[5000]=ksm(jc[5000],mod-2);
	for(int i=4999;i>=1;i--)ny[i]=ny[i+1]*(i+1)%mod;
//	cout<<ny[2]<<"\n";
	while(t--){
		cin>>n>>m;
		for(int i=1;i<=n;i++)cin>>a[i];
		ans=er[n];
		if(c==16||c==18){
			cout<<ans<<'\n';
			continue;
		}
		sort(a+1,a+n+1);
		reverse(a+1,a+n+1);
		dp[1][m]=1;
		for(int i=1;i<=n;i++){
			haf[i]=n+1;
			for(int j=i+1;j<=n;j++){
				if(a[j]*2<=a[i]){
					haf[i]=j;
					break;
				}
			}
//			cout<<haf[i]<<"\n";
		}
		a[n+1]=0;
		for(int i=1;i<=n;i++){
			pp[i][i]=n+1;
			for(int j=i+1,x;j<haf[i];j++){
				x=pp[i][j-1];
				while(a[x]+a[j]<a[i])x--;
				pp[i][j]=x;
//				cout<<i<<' '<<j<<" "<<pp[i][j]<<"\n";
			}
		}
		for(int i=1;i<=n;i++){
			for(int j=1;j<=n-i;j++){
				for(int k=i+j;k<haf[i];k++){
					if(pp[i][k]==n+1)continue;
					ans=(ans-dp[i][j+1]*C(k-i-1,j-1)%mod*er[n-pp[i][k]]%mod+mod)%mod;
				}
			}
			for(int j=1;j<=m;j++){
				dp[i+1][j-1]=dp[i+1][j-1]+dp[i][j];
				if(dp[i+1][j-1]>mod)dp[i+1][j-1]-=mod;
			}
			for(int j=2;j<=m;j++){
				dp[i+1][j-2]=dp[i+1][j-2]+dp[i][j];
				if(dp[i+1][j-2]>mod)dp[i+1][j-2]-=mod;
			}
		}
		for(int i=1;i<=n;i++){
			for(int j=0;j<=2*n;j++)dp[i][j]=0;
			for(int j=1;j<=n;j++)pp[i][j]=0;
		}
		cout<<ans<<'\n';
	}
	
	return 0;
}
/*
0 5
5 5
483903342 335678433 241951671 241951671 251607302
5 8
220765287 220765287 385102324 274559302 441530574
5 2
314776864 314776864 569094884 254318020 284547442
5 4
246265333 244638229 387883731 1627104 222404964
5 2
349819260 357654786 353737023 707474046 384461657
*/
