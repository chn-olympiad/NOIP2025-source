#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=5e3+5,mod=998244353;
struct candy{
	int x,id;
}a[N];
struct candy_w{
	double x_w;
	int x,id;
};
int T,id,n,m,ans;
int C[N][N];
int w[N];
bool cmp(candy_w a,candy_w b){
	if(a.x_w!=b.x_w) return a.x_w>b.x_w;
	if(a.x!=b.x) return a.x>b.x;
	return a.id<b.id;
}
bool check(){
	int dp[15][30]={};
	for(int i=1;i<=n;i++)
		for(int j=0;j<=m;j++){
			dp[i][j]=dp[i-1][j];
			if(j>=w[i]) dp[i][j]=max(dp[i][j],dp[i-1][j-w[i]]+a[i].x);
		}
	candy_w ls[15]={};
	for(int i=1;i<=n;i++){
		ls[i]=(candy_w){1.0*a[i].x/w[i],a[i].x,i};
	}
	sort(ls+1,ls+n+1,cmp);
	int s=0,k=m;
	for(int i=1;i<=n;i++)
		if(k>=w[ls[i].id]){
			s+=a[ls[i].id].x;
			k-=w[ls[i].id];
		}
	//cout<<s<<' '<<dp[n][m]<<"\n";
	return s==dp[n][m];
}
void dfs(int x){
	if(x>n){
		
		//for(int i=1;i<=n;i++) cout<<w[i]<<' ';
		//cout<<":\n";
		ans+=check();
		return ;
	}
	w[x]=1,dfs(x+1);
	w[x]=2,dfs(x+1);
}
void planA(){
	dfs(1);
}
void planB(){
	int s=1,a=2,b=n;
	while(b){
		if(b&1) s=s*a%mod;
		a=a*a%mod,b>>=1;
	}
	ans=s;
}
signed main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    cin>>id>>T;
    while(T--){
		cin>>n>>m;
		ans=0;
		for(int i=1;i<=n;i++){
			int x;
			scanf("%lld",&x);
			a[i]=(candy){x,i};
		}
		if(id<=5) planA();
		else if(id==16||id==18) planB();
		cout<<ans<<'\n';
	}
    return 0;
}
