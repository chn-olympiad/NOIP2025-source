#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int mod = 998244353;
int n,m,ans;
ll ksm(ll x,ll y,ll z){
	if(y == 0) return 1;
	if(y == 1) return x;
	ll re = ((ksm(x,y / 2,z) % z) * (ksm(x,y / 2,z) % z)) % z;
	if(y & 1) re = (re * x) % z;
	return re;
}
ll gcd(ll a,ll b){
	if(a < b) swap(a,b);
	while(b){
		ll c = b;
		b = a % b;
		a = c;
	}
	return a;
}
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	cin.tie(0);
	cout.tie(0);
	cin>> n >> m;
	cout<< n << " " << m << "\n";
	cout<< n + m << " " << n * m << " " << n - m << " " << n % m << "\n";
	cout<< ksm(n,m,mod) << " " << ksm(m,n,mod) << " " << gcd(n,m);
	return 0;
}


