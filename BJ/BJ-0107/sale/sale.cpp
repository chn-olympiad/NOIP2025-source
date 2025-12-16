#include<bits/stdc++.h>
using namespace std;
#define ll long long
const int maxn=5005;
int c,t,n,m;
ll a[maxn];
int dp[maxn][2*maxn];
struct B{
	int op,np,dj;//oldprice newprice
}b[maxn];
bool cmp1(B x,B y){
	if(x.np==y.np) return x.op>y.op;
	return x.np>y.np;
}
void solve(){
	cin>>n>>m;
	//m=m<<1;
	for(int i=1;i<=n;i++){
		cin>>a[i];
	}
	int ccnt=0;
	for(int i=0;i<1<<n;i++){
		int cnt=0;
		int mny=m;
		for(int j=1;j<=n;j++){
			int dj=((i>>(j-1))&1)+1;//dingjia
			//cout<<dj<<' ';
			if(dj==2){
				b[j].np=a[j];
			}else{
				b[j].np=a[j]*2;
			}
			b[j].op=a[j];
			b[j].dj=dj;
		}
		sort(b+1,b+n+1,cmp1);
		/*cout<<'\n';
		for(int i=1;i<=n;i++){
			cout<<b[i].np<<' ';
		}
		cout<<'\n';*/
		for(int j=1;j<=n;j++){
			if(mny==0) break;
			if(b[j].dj<=mny){
				mny-=b[j].dj;
				cnt+=b[j].op;
			}
		}
		for(int j=1;j<=n;j++){
			for(int k=1;k<=m;k++){
				dp[j][k]=0;
			}
		}
		for(int j=1;j<=n;j++){
			dp[j][b[j].dj]=max(dp[j][b[j].dj],b[j].op);
			for(int k=1;k<=m;k++){
				dp[j][k]=dp[j-1][k];
				if(k>=b[j].dj){
					dp[j][k]=max(dp[j-1][k-b[j].dj]+b[j].op,dp[j][k]);
				}
				//printf("dp[%d][%d]=%d",j,k,dp[j][k]);
			}
		}
		if(cnt==dp[n][m]) ccnt++;
		//cout<<"cnt="<<cnt<<" dp="<<dp[n][m]<<'\n';
	}
	cout<<ccnt<<'\n';
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>c>>t;
	while(t--){
		solve();
	}
    return 0;
}
