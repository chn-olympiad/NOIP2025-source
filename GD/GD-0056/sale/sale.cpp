#include <bits/stdc++.h>
using namespace std;

int c,t;
int n,m;
int C[2007][2007],f[2007][2007];
int pw[2007];
const int mod=998244353;
int a[2007];
int qry(int upr,int x,int y){
	if(upr<0) return 0;
	int L=(x-1<0?0:f[x-1][upr]);
	int R=(y<0?0:f[y][upr]);
	if(x>y) return 0;
	return (R-L+mod)%mod;
}
void subt(){
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>a[i];
	}
	sort(a+1,a+n+1);
	int ans=0;
	for(int L=1;L<=n;L++){
		int G=lower_bound(a+1,a+n+1,2*a[L])-a;
		int p=0,lstans=ans;
		for(int R=L+1;R<=n&&a[R]<a[L]*2;R++){
			if(a[R]<=a[L]) continue;
			if(m-(n-R+1)-1<0) continue;
			while(p+1<=L-1&&a[p+1]<a[R]-a[L]&&a[p+1]<=a[R]/2) p++;
			//cerr<<L<<" "<<R<<" "<<p<<" "<<G<<endl;
			int ans1=pw[p];
			if(G<=n){
				ans=(ans+1ll*ans1*qry(m-(n-R+1)-2,R-L-2+1,R-L-2+n-G+1))%mod;
				//cerr<<m-(n-R+1)-2<<" "<<R-L-1<<"   "<<R-L-2+n-G+1<<" "<<qry(m-(n-R+1)-2,R-L-2+1,R-L-2+n-G+1)<<endl;
			}
			ans=(ans+1ll*ans1*qry(m-(n-R+1)-1,R-L-1,R-L-1))%mod;
			//cerr<<ans<<endl;
		}
		//cout<<ans-lstans<<endl;
	}
	ans=(pw[n]-ans+mod)%mod;
	cout<<ans<<endl;
}
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>c>>t;
	for(int i=0;i<=2000;i++){
		C[i][0]=1;
		for(int j=1;j<=i;j++) C[i][j]=(C[i-1][j]+C[i-1][j-1])%mod;
	}
	f[0][0]=pw[0]=1;
	for(int i=1;i<=2000;i++){
		pw[i]=2ll*pw[i-1]%mod;
		for(int j=0;j<=2000;j++){
			f[i][j]=(f[i-1][j]+C[i][j])%mod;
		}
	}
	while(t--) subt();
	return 0;
}
