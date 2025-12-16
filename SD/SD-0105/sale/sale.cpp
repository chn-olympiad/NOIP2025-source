#include<bits/stdc++.h>
using namespace std;
const int N=5010,mod=998244353;
int c,T,n,m,a[N],f[N][N][2],ans;
int main(){
	freopen("sale.in","r",stdin),freopen("sale.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	cin>>c>>T;
	while(T--){
		cin>>n>>m,ans=0;
		for(int i=1;i<=n;i++)cin>>a[i];
		sort(a+1,a+1+n),reverse(a+1,a+1+n);
		for(int i=0;i<=n+1;i++)for(int j=0;j<=n+1;j++)f[i][j][0]=f[i][j][1]=0;
		f[0][0][0]=1;
		for(int i=0;i<n;i++){
			for(int j=0;j<=n;j++)for(int k=0;k<2;k++){
				(f[i+1][j][k]+=f[j][i][k])%=mod;
				(f[i+1][j+1][k|(i&&(a[i+1]<a[i])&&(i!=j))]+=f[j][i][k])%=mod;
			}
		}
		int pw=1;
		for(int i=1;i<=n;i++)pw=pw*2%mod;
		(ans+=f[n][m-1][1])%=mod;
		cout<<(0ll+pw+mod-ans)%mod<<"\n";
	}
	return 0;
}
