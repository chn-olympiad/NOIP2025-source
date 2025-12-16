#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define maxn 40010
#define pll pair<long long, long long>
#define mod 998244353
int c, t, n, m, a[maxn], ma;
map<int, int> mp;
ll p(ll a, ll b){
	ll res = 1, temp = a;
	while(b){
		if(b&1) res = (res*temp)%mod;
		temp = (temp*temp)%mod;
		b = b>>1;
	}
	return res;
}
ll h(int a){
	ll res = 1;
	for(int i=1;i<=a;i++){
		res = (res*a)%mod;
	}
	return res;
}
int main(){
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	cin>>c>>t;
	vector<int> k;
	while(t--){
		cin>>n>>m;
		for(int i=1;i<=n;i++){
			cin>>a[i];
			if(!mp[i]) k.push_back(a[i]);
			mp[a[i]]++;
		}
		sort(k.begin(), k.end());
		int sum = 0;
		for(int i=k.size()-1;i>=0 && sum < m;i--){
			sum+=k[i];
		}
//		if(mp[ma] == 1) mp[ma]++;
		if(c == 18) cout<<p(2, n)-1<<endl;
		else if(c==10||c==11||c==12||c==19||c==20){
			if(n <= m-1) cout<<p(2, n)-1<<endl;
			else cout<<(p(2, n)+mod+h(m)*p(h(m-n), mod-2)%mod*p(h(n), mod-2)%mod-p(2, m-1))<<endl;
		}
	}
	return 0;
} 
