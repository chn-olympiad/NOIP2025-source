#include <bits/stdc++.h>
#define mod 998244353
using namespace std;

int c,t,n,m,a[5003];
long long pw2[5003];
bool isB = 1;

void init(){
	pw2[0] = 1;
	for(int i = 1;i<=5002;i++)
		pw2[i] = pw2[i-1] * 2 % mod;
}

bool cmp(pair<long long,long long> aa,pair<long long,long long> bb){
	return aa.first < bb.first;
}

long long willget(long long z){
	int mm = m;
	long long ret = 0;
	vector<pair<long long,long long> > aa(n+1);
	for(int i = 1; i <= n; i++){
		aa[i] = {a[i] / (z & (1 << (i-1))?1:2),i};
	}
	sort(aa.begin()+1,aa.end(),cmp);
	for(int i = 1; i <= n; i++){
		if(m >= (z & (1 << (i-1))?1:2)){
			m-= (z & (1 << (i-1))?1:2);
			ret += a[aa[i].second];
		}
	}
	return ret;
}
long long get(long long z){
	int mm = m;
	long long ret = 0;
	vector<pair<long long,long long> > aa(n+1);
	for(int i = 1; i <= n; i++){
		aa[i] = {a[i] / (z & (1 << (i-1))?1:2),i};
	}
	sort(aa.begin()+1,aa.end(),cmp);
	for(int i = 1; i <= n; i++){
		if(m >= (z & (1 << (i-1))?1:2)){
			m-= (z & (1 << (i-1))?1:2);
			ret += a[aa[i].second];
		}
	}
	return ret;
}
int main(){
	ios :: sync_with_stdio(0);
	cin.tie(0);
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	init();
	cout << pw2[1000];
	cin >> c >> t;
	while(t--){
		isB = 1;
		cin >> n >> m;
		for(int i = 1; i <= n; i++){
			cin >> a[i];
			if(i!=1&&a[i]!=a[i-1])isB = 0;
		}
		if(isB || m == 2 * n - 1|| m == 2 * n - 2){
			cout << pw2[n] << '\n';
			continue;
		}
		long long ans = 0;
//		for(int z = 0; z <= 1 << n; z++){
//			if(willget(z) == )ans++;
//		}
		
	}

	return 0;
}

