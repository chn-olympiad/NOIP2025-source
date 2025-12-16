#include<bits/stdc++.h>
using namespace std;typedef long long ll;
const int N=5005,mod=998244353;
bool be_M;
ll a[N],pw[N],sum[N<<1];
int f[N][N<<1],c[N][N];
bool ed_M;
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
//	cout<<(&be_M-&ed_M)/1024.0/1024;
	pw[0]=1;
	for(int i=1;i<=5000;i++) pw[i]=(pw[i-1]<<1)%mod;
	f[0][0]=1;
	for(int i=1;i<=5000;i++){
		for(int j=2;j<=10000;j++){
			f[i][j]=(f[i-1][j-1]+f[i-1][j-2])%mod;
		}
		f[i][1]=f[i-1][0];
	}
	
	c[0][0]=1;
	for(int i=1;i<=5000;i++){
		c[i][0]=1;
		for(int j=1;j<=5000;j++){
			c[i][j]=(c[i-1][j-1]+c[i-1][j])%mod; 
		}
	}
	int C,T;
	cin>>C>>T;
	while(T--){
		ll n,m,ans=0;
		cin>>n>>m;
//		f[0]=1;
//		for(int i=1;i<=m;i++) f[i]=0;
		for(int i=1;i<=n;i++) cin>>a[i],a[i]<<=1;
		sort(a+1,a+1+n,greater<int>());
//		for(int i=1;i<=n;i++) cout<<a[i]<<" ";
//		cout<<"\n";
		for(int i=1;i<=n;i++){
			
			sum[0]=f[i-1][0];
			for(int j=1;j<=m;j++) sum[j]=(sum[j-1]+f[i-1][j])%mod;
			
//			cout<<"f2"<<" "<<f[2]<<"\n";
			int nw=a[i]>>1,j=i+1;
			for(int k=j,u=n;a[k]>nw;k++){
				while(u>=1 && a[k]+a[u]<a[i]) u--;
				for(int l=0;l<=(k-j) && m-2-l>=0;l++){
					ans=(ans+(ll)f[i-1][m-2-l]*c[k-j][l]%mod*(a[k]==a[i]?0:pw[n-u]))%mod;
//					cout<<i<<" "<<k-j<<" "<<l<<" "<<u<<"\n";
				}
//				cout<<(m-1-(k-j+1))<<" "<<i<<" "<<j<<" "<<" "<<k<<" "<<u<<" "<<f[m-1-(k-j+1)]*(pw[n-u])<<"\n";
			}
			
//			for(int j=2*i;j>=2;j--) f[j]=(f[j-1]+f[j-2])%mod;
//			f[1]=f[0]%mod;
//			f[0]=0;
		}
		cout<<(pw[n]+mod-ans)%mod<<"\n";
	}
	return 0;
}
/*
0 1
3 2
1 3 5
*/
