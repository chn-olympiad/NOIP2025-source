#include<bits/stdc++.h>
#define int long long
#define JTB ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
using namespace std;
const int MOD=998244353;
const int MAXN=41;
struct Node{
	int id,val;
	bool operator < (const Node &rhs)const{
		if(val!=rhs.val)return val>rhs.val;
		else return id<rhs.id;
	}
};
int c,t,n,m,a[MAXN],w[MAXN],dp[MAXN][5010],fnans;
Node xjb[MAXN];
signed main(){
	JTB
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>c>>t;
	while(t--){
		fnans=0;
		memset(dp,0,sizeof(dp));
		cin>>n>>m;
		for(int i=1;i<=n;i++)cin>>a[i];
		for(int i=0;i<(1<<n);i++){
			for(int j=1;j<=n;j++)w[j]=1;
			int op=i,cnt=0,ans1=0;
			while(op){
				cnt++;
				if(op&1)w[cnt]=2;
				op>>=1;
			}
			for(int j=1;j<=n;j++){
				xjb[j].val=a[j]*2/w[j];
				xjb[j].id=j;
			}
			for(int j=1;j<=n;j++){
				for(int k=m;k>=w[j];k--){
					//cout<<j<<" "<<k<<" "<<dp[j][k]<<endl;
					dp[j][k]=max(dp[j][k],dp[j-1][k-w[j]]+a[j]);
				}
			}
			sort(xjb+1,xjb+1+n);
			int re=m;
			for(int j=1;j<=n;j++){
			//	cout<<xjb[j].id<<" "<<xjb[j].val<<endl;
				int id=xjb[j].id;
				if(re>=w[id]){
					ans1+=a[id];
					re-=w[id];
				}
			}
			//cout<<ans1<<" "<<dp[n][m]<<endl;
			if(ans1==dp[n][m])fnans++;
		}
		cout<<fnans%MOD<<endl;
	}
	return 0;
} 
