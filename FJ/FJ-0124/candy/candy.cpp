#include<bits/stdc++.h>
typedef long long ll;
using namespace std;
const ll INF=1e18;
const int maxn=1e5+5;
ll pre=INF;
ll ans=0;
ll a[maxn],b[maxn],h[maxn];
int n,m;
int main(){
	freopen("candy.in","r",stdin); 
	freopen("candy.out","w",stdout); 
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0); 
	cin >> n >>m;
	for(int i=1;i<=n;i++) cin >> a[i] >> b[i],pre=min(pre,a[i]+b[i]);
	sort(a+1,a+1+n);
	for(int i=1;i<=n;i++) h[i]=h[i-1]+a[i];
	for(int i=0;i<=n;i++){
		ll dt=m-h[i];
		if(dt<0) continue;
		ans=max(ans,i+dt/pre*2);
	}
	cout << ans;
	return 0;
}
