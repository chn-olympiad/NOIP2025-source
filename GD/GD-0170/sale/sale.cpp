#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=5e3+6,mod=998244353,inf=1e9+7;
int n,m,a[N],qp[N],bac[N],ans,dp[30];
struct stt{
	int v,w;
}b[N];
bool cmp(stt a,stt b){
	if(a.v*b.w!=b.v*a.w)return a.v*b.w>b.v*a.w;
	else return a.v>b.v;
}
void init(){
	ans=0;
	for(int i=1;i<=n+1;i++)a[i]=0; 
}
void sol(){
	cin>>n>>m;
	init();
	int fla=1,minn=inf;
	for(int i=1;i<=n;i++){
		cin>>a[i];
		minn=min(minn,a[i]);
		if(i!=1&&a[i]!=a[i-1])fla=0;
	}
	if(fla==1)cout<<qp[n]<<'\n';
	else{
		for(int i=0;i<(1<<n);i++){
			for(int j=1;j<=n;j++){
				if(((1<<(j-1))&i)){
					b[j]={a[j],2};
				}
				else b[j]={a[j],1};
			}
			sort(b+1,b+1+n,cmp);
			int sum=0,w=m,sum2=0;
			memset(dp,-0x3f,sizeof dp);
			dp[0]=0;
			for(int j=1;j<=n;j++){
				if(w>=b[j].w){
					sum+=b[j].v;
					w-=b[j].w;
				}
				for(int k=m;k>=b[j].w;k--){
					dp[k]=max(dp[k],dp[k-b[j].w]+b[j].v);
				//	cout<<k<<" "<<dp[k]<<"\n";
					sum2=max(sum2,dp[k]);
				}
			}
		//	cout<<sum<<" "<<sum2<<"\n";
			if(sum==sum2)ans++;
		}
		cout<<ans<<"\n";
	} 
}
signed main(){
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	qp[0]=1;
	for(int i=1;i<=5000;i++)qp[i]=(qp[i-1]*2)%mod;
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	int _,__;
	cin>>__>>_;
	while(_--)sol();
	return 0;
}
