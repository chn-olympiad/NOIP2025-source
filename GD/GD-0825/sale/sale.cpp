#include<bits/stdc++.h>
using namespace std;

const int mod = 998244353;

long long qpow(long long x,int k){
	if(k==0) return 1;
	long long res = 1;
	while(k){
		if(k & 1) res = (res*x)%mod; 
		x = (x*x)%mod;
		k >>= 1; 
	}
	return res;
}
void slove(int c){
	
	int n,m;
	cin >> n >> m;
	
	vector<int> a(n);
	for(int i=0;i<n;i++) cin >> a[i];
	
	auto plan0 = [&]{
		int ans = 0;
		vector<int> cd(n);
		iota(cd.begin(),cd.end(),0);
		for(int st=0;st<(1<<n);st++){
			vector<int> w(n);
			for(int i=0;i<n;i++) w[i] = bool(st&(1<<i)) + 1;
			
			sort(cd.begin(),cd.end(),[&](int x,int y){
				double prx = a[x]/w[x] ,pry = a[y]/w[y];
				if(prx == pry){
					if(a[x] == a[y]) return x < y;
					else return a[x] > a[y];
				}
				else return prx > pry;
			});
			
			long long ans1=0,ans2=0;
			int t = m;
			vector<long long> bp(t+1,0);
			for(int i=0;i<n;i++){
				int x = cd[i];
				for(int j=t;j-w[x]>=0;j--){
					bp[j] = max(bp[j],bp[j-w[x]]+a[x]);
				}
			}
			for(int i=0;i<=t;i++) ans1 = max(ans1,bp[i]);
			
			long long sum = 0;
			for(int i=0;i<n;i++){
				if(w[cd[i]] > t) continue;
				if(t == 0) break;
				ans2 = ans2 + a[cd[i]];
				t-=w[cd[i]];
			}
			
			if(ans1 == ans2) ans = (ans+1)%mod;
		}
		
		cout << ans << '\n';
	};
	
	auto planA = [&]{
		cout << qpow(2,n) << '\n';
	};
	
	if(c <= 5){
		plan0();
		return ;
	}
	
	if(c == 18){
		planA();
		return ;
	}
	
	return ;
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	
	cin.tie(0)->sync_with_stdio(0);
	cout.tie(0);
	int c,T;
	cin >> c >> T;
	while(T--)slove(c);
	return 0;
} 
