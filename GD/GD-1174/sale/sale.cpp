#include <bits/stdc++.h> 
using namespace std;
int c,t,n,m,a[5050];
#define ll long long
ll dp[10005];
const ll MOD=998244353;
ll modp(int base,int k){
	ll ans=1,x=base;
	while(k){
		if(k&1){
			ans*=x;
			ans%=MOD;
		}
		x=x*x%MOD;
		k>>=1;
	}return ans;
	
}
void sp1(){
	cout<<(modp(2,n)-modp(2,n-1)-1+MOD)%MOD<<"\n";
}
pair<double,int> tms[5050],tmp[5050];
ll  nr=0;
void dfs(int now){
	if(now==n+1){
		for(int i=1;i<=n;i++)  tmp[i]=tms[i];
		
		// for(int i=1;i<=n;i++){
			// cout<<tmp[i].first<<" "<<tmp[i].second<<"\n";
		// }
		sort(tmp+1,tmp+1+n,greater<pair<double,int> >());
		ll nn=0,mm=0;int yu=m;
		fill(dp,dp+1+m,0);
		for(int i=1;i<=n;i++){
			
			double av=tmp[i].first;int ar=tmp[i].second;int w=ar/av;
			for(int j=m;j>=w;j--){
				dp[j]=max(dp[j],dp[j-w]+ar);
				mm=max(dp[j],mm);
			}
			
			if(yu>=w){
				yu-=w;
				nn+=1ll*ar;
			}
		}
		// cout<<mm<<" "<<nn<<" ff \n";
		// cout<<"              -----------------------     \n";
		if(mm==nn) nr++;
		return;
	}
	tms[now]={a[now]*1.0,a[now]};
	dfs(now+1);
	tms[now]={a[now]/2.0,a[now]};
	dfs(now+1);
} 
void nor(){
	nr=0;
	dfs(1);
	cout<<nr<<"\n";
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout) ;
//	cout<<modp(2,5)<<" "<<modp(3,2)<<" "<<modp(2,10)<<"\n";
	ios::sync_with_stdio(0);
	cin.tie(0);
	cin>>c>>t;
	while(t--){
		cin>>n>>m;
		for(int i=1;i<=n;i++) cin>>a[i];
		if(c==18){
			cout<<modp(2,n)<<"\n";
		}else nor();
	}
	return 0;
}
