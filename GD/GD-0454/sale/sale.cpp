#include<bits/stdc++.h>
using namespace std;

#define int long long
const int MAX = 500005;
const int MOD = 998244353;

struct frac{
	int u,b,i;
	bool operator<(frac o)const{
		if (u*o.b==o.u*b) {
			if (u == o.u) return i<o.i;
			return u>o.u;
		}
		return u*o.b>o.u*b;
	}
};

bool check(unsigned long long perm, vector<int>& seq, int m){
	vector<frac> fin;
	int b=0;
	for(int i:seq){
		if ((perm>>b)&1) fin.push_back({i,2,b});
		else fin.push_back({i,1,b});
		b++;
	}
	sort(fin.begin(),fin.end());
//	for (frac f:fin){
//		cout<<'{'<<f.u<<','<<f.b<<'}'<<' ';
//	}cout<<'\n';
	int ans1= 0, m_ = m;
	for(frac f:fin) if (m_>=f.b) m_-=f.b,ans1+=f.u;
	vector<int> dp(m+1);
	for(int i=0;i<(int)fin.size();i++){
		for(int j=m;j>=fin[i].b;j--){
			dp[j] = max(dp[j-fin[i].b]+fin[i].u,dp[j]);
		}
	}if (dp[m]>ans1) return 0;
	return 1;
}

int fp(int n){
	int rtn = 1,s = 2;
	while(n){
		if (n&1) rtn = (rtn*s)%MOD;
		s = (s*s)%MOD;
		n>>=1;
	}return rtn;
}

signed main(){
	ios::sync_with_stdio(0);
	cin.tie(0);
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	
	int c,t;
	cin>>c>>t;
	while(t--){
		int n,m;
		cin>>n>>m;
		vector<int> seq(n);
		for(int i=0;i<n;i++)cin>>seq[i];
		unsigned long long perm = 0;
		int ans = 0;
		while(perm <= ((1LL<<n)-1)){
			if (check(perm, seq, m)) ans=(ans+1)%MOD;
			perm++;
		}cout<<ans<<'\n';
	}
	
	return 0;
} 
