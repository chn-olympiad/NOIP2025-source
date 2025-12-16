#include <bits/stdc++.h>
using namespace std;
const int N = 5e4 + 5;
const int M = 10000;
const long long mod = 998244353;
int c,t;
int n,m;
long long a[N];
void init(){
	memset(a,0,sizeof(a));
}
long long k(int a,int b){
	long long ans = 1;
	while(b){
		if(b & 1) ans = ans * a % mod;
		a = a * a % mod;
		b >>= 1;
	}
	return ans;
}
bool cmp(pair<int,int> x,pair<int,int> y){
	if(a[x.first] * y.second == a[y.first] * x.second){
		if(a[x.first] == a[y.first]){
			return x.first < y.first;
		}
		return a[x.first] > a[y.first];
	}
	return a[x.first] * y.second > a[y.first] * x.second;
}
long long bi(){
	long long ans = 0;
	long long maxn = 0;
	for(int i = 1;i <= min(m,n);i++){
		maxn += a[i];
	}
	
	for(int i = 0;i < (1 << n);i++){
		int mt = m;
		int tmp = i;
		vector<pair<int,int>> e;
		for(int j = 0;j < n;j++){
			if(i & (1 << j)){
				e.push_back({j + 1,2});
			}
			else{
				e.push_back({j + 1,1});
			}
		}
		sort(e.begin(),e.end(),cmp);
		long long res = 0;
		for(auto it:e){
			//cout << a[it.first] << ' ' << it.second << endl;
			if(mt >= it.second){
				mt -= it.second;
				res += a[it.first]; 
			}
		}
		//cout << res << ' ' << maxn << endl;
		if(res == maxn) ans++;
		//cout << endl;
	}
	return ans;
}
int main(){
	freopen("sale.in","r",stdin);
	//freopen("sale.out","w",stdout);
	cin >> c >> t;
	int tt = 0;
	int nn = 0,nm = 0;
	int nt = t;
	while(t--){
		tt++;
		init();
		cin >> n >> m;
		if(tt == 1){
			nn = n,nm = m;
		} 
		for(int i = 1;i <= n;i++){
			cin >> a[i];
		}
		sort(a + 1,a + n + 1);
		reverse(a + 1,a + n + 1);
		
		cout << bi() << endl;
		
		
	}
	return 0;
}
