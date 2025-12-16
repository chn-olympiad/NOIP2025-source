#include<bits/stdc++.h>
using namespace std;
typedef unsigned long long ll;
int n,a[50009],q,l[1100],r[1100];
ll ny(ll x) {
	ll k=0xffffffffffffffff;
	cout<<k<<"\n";
	ll ret=1;
	while(k) {
		if(k&1) {
			ret=ret*x;
		}
		x=x*x;
		k/=2;
	}
	return ret;
}
void solve1() {
	for(int i=1;i<=q;i++) {
		cout<<ny(a[l[i]]*l[i])<<"\n";
	}
	return ;
}
int main() {
	ios::sync_with_stdio(0);
	cin.tie(0);
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	cin>>n;
	for(int i=1;i<=n;i++) {
		cin>>a[i];
	}
	cin>>q;
	bool f=true;
	for(int i=1;i<=q;i++) {
		cin>>l[i]>>r[i];
		if(l[i]!=r[i]) f=false;
	}
	if(f)  {
		solve1();
		return 0;
	}
	return 0;
}
