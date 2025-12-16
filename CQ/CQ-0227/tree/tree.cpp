#include<bits/stdc++.h>
using namespace std;
namespace cs{
	#define LL long long
	#define fir first
	#define sec second
	typedef pair<int,int> PII;
	const int N=8000;
	const LL INF=1e18;
	int T,n,m,p[N+5],siz[N+5];
	LL dp[365][365][365],ans,temp[365][365];
	inline void updmax(LL& x,LL y){if(x<y) x=y;}
	int main(){
		ios::sync_with_stdio(false);cin.tie(0);cout.tie(0);
		freopen("tree.in","r",stdin);
		freopen("tree.out","w",stdout);
		cin>>T;
		int x;
		while(T--){
			ans=0;
			cin>>n>>m;
			for(int i=2;i<=n;i++){
				cin>>p[i];
			}
			for(int j=0;j<=n;j++){
				for(int k=0;k<=n;k++){
					temp[j][k]=-INF;
				}
			}
			for(int i=1;i<=n;i++){
				siz[i]=1;
				for(int j=0;j<=n;j++){
					for(int k=0;k<=n;k++){
						dp[i][j][k]=-INF;
					}
				}
				dp[i][1][0]=0;
			}
			for(int i=n;i>=1;i--){
				for(int j=siz[i];j>=0;j--){
					for(int k=siz[i]-j;k>=0;k--){
						if(dp[i][j][k]<0) continue;
						if(j>0) updmax(dp[i][j-1][k+1],dp[i][j][k]);
						dp[i][j][k]+=k;
					}
				}
				if(i==1) break;
				x=p[i];
				for(int l=siz[x];l>=0;l--){
					for(int o=siz[x]-l;o>=0;o--){
						for(int j=siz[i];j>=0;j--){
							for(int k=siz[i]-j;k>=0;k--){
								updmax(temp[j+l][max(k,o)],dp[i][j][k]+dp[x][l][o]);
							}
						}
					}
				}
				siz[x]+=siz[i];
				for(int l=siz[x];l>=0;l--){
					for(int o=siz[x]-l;o>=0;o--){
						updmax(dp[x][l][o],temp[l][o]);
						temp[l][o]=-INF;
					}
				}
			}
			for(int k=0;k<=n;k++){
				updmax(ans,dp[1][0][k]);
			}
			cout<<ans<<"\n";
		}
		return 0;
	}
}
int main(){
	cs::main();
	return 0;
}

