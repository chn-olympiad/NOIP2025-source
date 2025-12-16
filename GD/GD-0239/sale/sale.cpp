#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int MAXN=2e5+5;
const int mod=998244353;
ll c,t,n,m;
int qpow(int x,int y){
	ll res=1,now=x;
	while(y){
		if(y&1) res=res*now%mod;
		now=now*now%mod;
		y>>=1;
	}
	return res;
}
struct candy{
	int x,w,num;
	double p;
}a[MAXN];
bool cmp(candy x,candy y){
	if(x.p!=y.p) return x.p>y.p;
	if(x.x!=y.x) return x.x>y.x;
	return x.num<y.num;
}
bool cmp2(candy x,candy y){
	return x.x>y.x;
}
void sol1(){
	ll ans=0;
	for(int P=0;P<(1<<n);P++){
		for(int j=1;j<=n;j++){
			if((1<<(j-1))&P) a[j].w=1;
			else a[j].w=2;
			a[j].p=(double)a[j].x/(double)a[j].w;	
		}
		sort(a+1,a+n+1,cmp);
		ll nowm=m,res=0,res2=0;
		for(int j=1;j<=n;j++){
			if(nowm>=a[j].w){
				nowm-=a[j].w;
				res+=a[j].x;
			}
//			cout<<a[j].w<<" "<<a[j].x<<'\n';
		}
//		cout<<'\n';
		nowm=m;
		ll dp[20][50];
		memset(dp,-0x3f,sizeof(dp));
		dp[0][m]=0;
		sort(a+1,a+n+1,cmp2);
		for(int i=1;i<=n;i++){
			for(int j=0;j<=m;j++){
				dp[i][j]=dp[i-1][j];
				if(j+a[i].w<=m) dp[i][j]=max(dp[i][j],dp[i-1][j+a[i].w]+a[i].x);
				res2=max(res2,dp[i][j]);
//				cout<<dp[i][j]<<" ";
			}
//			cout<<'\n';
		}
		if(res==res2) ans++;
//		cout<<res<<" "<<res2<<" "<<ans<<'\n';
	}
	cout<<ans<<'\n';
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cin>>c>>t;
	while(t--){
		cin>>n>>m;
		for(int i=1;i<=n;i++){
			cin>>a[i].x;
			a[i].num=i;
		}
		if(c<=5){
			
		}
		sol1();
	}
	return 0;	
} 
//0 1
//3 2
//1 3 5
//0 1
//5 4
//273309137 4243716 331621968 348702153 335865684
//-O2-std=c++14-static¡±
//¡°-static
