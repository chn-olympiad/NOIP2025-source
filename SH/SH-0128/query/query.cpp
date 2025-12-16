#include<bits/stdc++.h>
std::ifstream fin("query.in");
std::ofstream fout("query.out");
using ull=unsigned long long;
using ll=long long;
const int maxn=5e4+5;
int n,q,a[maxn];
ll s[maxn],res[3001][3001];
void solve1(){
	std::multiset<ll,std::greater<ll> > st;
	for(int i=1;i<=n;++i){
		st.clear();
		st.insert(s[i]);
		res[1][i]=s[i];
		for(int j=2;j<=n;++j){
			if(j-1-i>=0){
				auto it=st.find(s[j-1]-s[j-1-i]);
				if(it==st.end()) throw 0;
				st.erase(it);
			}
			if(i+j<n+2) st.insert(s[j-1+i]-s[j-1]);
			res[j][i]=*(st.begin());
		}
	}
	fin>>q;
	while(q--){
		int L,R;
		fin>>L>>R;
		ull rans=0;
		for(int i=1;i<=n;++i){
			ll ans=-1e18l;
			for(int j=L;j<=R;++j) if(ans<res[i][j]) ans=res[i][j];
			//fout<<i<<' '<<ans<<'\n';
			ull ans1=ans;
			rans^=ans1*i;
		}
		fout<<rans<<'\n';
	}
}
void solve2(){
	std::multiset<ll,std::greater<ll> > st;
	fin>>q;
	while(q--){
		int i,R;
		fin>>i>>R;
		ull rans=0;
		st.clear();
		st.insert(s[i]);
		rans=s[i];
		for(int j=2;j<=n;++j){
			if(j-1-i>=0){
				auto it=st.find(s[j-1]-s[j-1-i]);
				if(it==st.end()) throw 0;
				st.erase(it);
			}
			if(i+j<n+2) st.insert(s[j-1+i]-s[j-1]);
			rans^=(*(st.begin()));
		}
		fout<<rans<<'\n';
	}

}
int main(){
	fin>>n;
	for(int i=1;i<=n;++i){
		fin>>a[i];
		s[i]=s[i-1]+a[i];
	}
	if(n<=3000) solve1();
	else solve2();
	return 0;
}
