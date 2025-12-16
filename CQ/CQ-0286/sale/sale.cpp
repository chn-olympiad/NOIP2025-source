#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=5000,mod=998244353;
int C,T;
int n,m,ans;
int a[N+5],sa[N+5],r[N+5];
int f[2][2][2][N+5];
bool cmp(int a,int b){
	return a>b;
}
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);cout.tie(0);
	cin>>C>>T;
	while(T--){
		cin>>n>>m;
		for(int i=1;i<=n;i++) cin>>a[i];
		sort(a+1,a+n+1,cmp);
		for(int i=1;i<=n;i++){
			sa[i]=sa[i-1]+a[i];
			if(a[n]*2>=a[i]) r[i]=n;
			for(int j=i+1;j<=n;j++){
				if(a[j]*2<a[i]){
					r[i]=j-1;
					break;
				}
			}
		}
		for(int t=0;t<=1;t++){
			for(int i=1;i<=n;i++){
				if((r[i]-1)%2==t%2) f[1][t][1][i]=1;
				else f[0][t][1][i]=1;
				for(int j=1;j<i;j++){
					for(int k=0;k<=1;k++){
						if(r[j]>=i){
							if((r[i]-k)%2==t%2) f[1][t][k][i]=(f[1][t][k][i]+f[0][t][k^1][j])%mod;
							else f[0][t][k][i]=(f[0][t][k][i]+f[0][t][k^1][j])%mod;
						}
						else{
							if((r[i]-k)%2==t%2) f[1][t][k][i]=(f[1][t][k][i]+f[1][t][k^1][j])%mod;
							else f[0][t][k][i]=(f[0][t][k][i]+f[1][t][k^1][j])%mod;
						}
					}
				}
				ans=(ans+f[1][t][t][i])%mod;
			}
		} 
		cout<<ans+1<<'\n';
	}
	return 0;
} 
//
//1s 512MB
