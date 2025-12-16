#include<bits/stdc++.h>
using namespace std;
typedef long long ll;

const int mod=998244353;

inline ll qpow(ll a,ll b){
	ll res=1;
	for (;b;b>>=1,a=a*a%mod) if (b&1) res=res*a%mod;
	return res;
}

int n,m;
int a[5001],w[5001];
ll f[10001];
array<int,3> r[5001];

inline bool cmp(array<int,3> a,array<int,3> b){
	if (a[0]==b[0]){
		if (a[1]==b[1]){
			return a[2]<b[2];
		}else return a[1]>b[1];
	}else return a[0]>b[0];
}

inline ll calc(){
	for (int i=1;i<=n;i++){
		r[i]={(w[i]==1?a[i]*2:a[i]),a[i],i};
	}
	sort(r+1,r+n+1,cmp);
	ll ans=0;
	int t=m;
	for (int i=1;i<=n;i++){
		if (t>=w[r[i][2]]){
			t-=w[r[i][2]];
			ans+=r[i][1];
		}
	}
	// cout<<ans<<"\n";
	return ans;
}

inline ll dp(){
	for (int i=1;i<=m;i++) f[i]=0;
	for (int i=1;i<=n;i++){
		for (int j=m;j>=w[i];j--){
			f[j]=max(f[j],f[j-w[i]]+a[i]);
		}
	}
	// cout<<f[m]<<"*\n";
	return f[m];
}

int ans;
void dfs(int dep){
	if (dep==n+1){
		// for (int i=1;i<=n;i++) cout<<w[i]<<" ";
		// cout<<"\n";
		ans+=calc()==dp();
		return;
	}
	w[dep]=1;
	dfs(dep+1);
	w[dep]=2;
	dfs(dep+1);
}

int main(){
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	int T;
	cin>>T>>T;
	while (T--){
		cin>>n>>m;
		for (int i=1;i<=n;i++) cin>>a[i];
		bool flag_eq=true;
		for (int i=2;i<=n;i++){
			if (a[i]!=a[1]){
				flag_eq=false;
				break;
			}
		}
		if (flag_eq){
			cout<<qpow(2,n)<<"\n";
			continue;
		}
		ans=0;
		dfs(1);
		cout<<ans<<"\n";
	}
	return 0;
}