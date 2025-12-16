#include<bits/stdc++.h>
#define ll long long
#define db cout<<"work\n";
using namespace std;
const int maxn=1e5+10;
int n;
ll m,x,y,a[maxn],b[maxn],ans;
void in() {
	cin>>n>>m;
	for(int i=1; i<=n; i++) {
		cin>>x>>y;
		a[i]=x+y;
		b[i]=x;
	}
}
void solve() {
	sort(a+1,a+1+n);
	sort(b+1,b+1+n);
	int ls=1;
	for(int i=1; i<=n&&m>=b[i]&&2*b[i]<=a[1]; i++) {
		ans++;
		m-=b[i];
		ls=i+1;
	}
	ans+=2*(m/a[1]);
	m%=a[1];
	for(int i=ls; i<=n&&m>=b[i]; i++) {
		ans++;
		m-=b[i];
	}
}
int main() {
	ios::sync_with_stdio(false);
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	in();
	solve();
	cout<<ans<<"\n";
	return 0;
}

