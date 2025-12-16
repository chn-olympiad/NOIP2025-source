#include<bits/stdc++.h>
using namespace std;
int C,T,f[5005][10005][2],n,m,w[5005],l[5005];
const int mod=998244353;
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>C>>T;
	while(T--){
		for(int i=0;i<=n;i++)
			for(int j=0;j<=m;j++)
				f[i][j][0]=f[i][j][1]=0;
		cin>>n>>m;
		for(int i=1;i<=n;i++) cin>>w[i];
		sort(w+1,w+n+1);
		int cnt=0;
		for(int i=1;i<=n;i++){
			if(w[i]!=w[i-1])l[++cnt]=i-1;
		}int o=0;
		f[1][1][0]=1;
		f[1][2][1]=1;
		f[1][1][0]=1;
		f[1][1][1]=1;
		f[1][0][1]=1;
		for(int i=1;i<=n;i++){
			for(int j=1;j<=m;j++){
				f[i][j][0]+=(f[i-1][j-1][1]+f[i-1][j-1][0])%mod;
				f[i][j][0]%=mod;
				for(int k=1;k<i;k++){
					double p=w[i]/2;
					if(double(w[k]*1.0)<=p){
						if(j<2)f[i][j][1]+=f[k][j][0];
						f[i][j][1]%=mod;
						if(j>=2)f[i][j][1]+=f[k][j-2][0];
						f[i][j][1]%=mod;
					}
					if(w[k]<w[i]){
						if(j<2)f[i][j][1]+=f[k][j][1];
						f[i][j][1]%=mod;
						if(j>=2)f[i][j][1]+=f[k][j-2][1];
						f[i][j][1]%=mod;					
					}
				}
			}
		}long long ans=0;
		for(int i=1;i<=m;i++) ans=(ans+(f[n][i][0]+f[n][i][1])%mod)%mod;
		cout<<f[n][m][1]+f[n][m][0]<<endl;
	}
    return 0;
}
/*
0 1
5 5
4 4 5 6 8
*/
