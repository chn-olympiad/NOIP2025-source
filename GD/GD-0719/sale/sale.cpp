#include<bits/stdc++.h>
using namespace std;
#define int long long
const int Mod=998244353;
int qpow(int n,int m){
	int ans=1;
	while(m){
		if(m&1) {
			ans*=n;
			ans%=Mod;
		}
		n*=n;
		n%=Mod;
		m>>=1;
	}
	return ans;
}
int c,t,n,m;
bool flag1=1;
int a[1145141];
bool vis[1145141];
int w[1141541];
int ans=0;
struct op{
	double ne;
	int l;
	int id;
	int ww;
};
bool cmp(op x,op y){
	if(x.ne==y.ne){
		if(x.l==y.l)
		return x.id<y.id;
		return x.l>y.l;
	}
	return x.ne>y.ne;
}
void dfs(int dep){
	if(dep==n+1){
//		for(int i=1;i<=n;i++){
//			cout<<w[i]<<' ';
//		}
//		cout<<"\n";
		vector<int>dp(m+1);
		for(int i=1;i<=n;i++){
			for(int j=m;j>=w[i];j--){
				dp[j]=max(dp[j],dp[j-w[i]]+a[i]);
			}
		}
//		cout<<dp[m]<<'\n';
		vector<op>r;
		for(int i=1;i<=n;i++)
		r.push_back({a[i]*1.0/w[i],a[i],i,w[i]});
		sort(r.begin(),r.end(),cmp);
		int nowm=m,nowans=0;
		for(int i=0;i<(int)r.size();i++){
			if(nowm>=r[i].ww){
				nowans+=r[i].l;
				nowm-=r[i].ww;
			}
		}
		if(nowans==dp[m]){
			ans++;
			ans%=Mod;
			return ;
		}
		return ;
	}
	w[dep]=1;
//	cout<<dep<<'\n'
	dfs(dep+1);
	w[dep]=2;
	dfs(dep+1);
}
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	cin>>c>>t;
	while(t--){
		cin>>n>>m;
		cin>>a[1];
		ans=0;
		for(int i=2;i<=n;i++){
			cin>>a[i];
			if(a[i]!=a[i-1])
			flag1=0;
		}
		if(flag1){
			cout<<qpow(2,n)<<'\n';
		}
		else {
			dfs(1);
			cout<<ans<<'\n';
		}
	}
	return 0;
}

