#include<bits/stdc++.h>
using namespace std;
const int N = 1e5 + 20;
long long n,m;
long long a[N],b[N],d[N],s[N];
bool cmp(long long x,long long y){
	return x < y;
}
long long f(long long x){
	long long k = upper_bound(s + 1,s + 1 + n,x) - s;
	return k - 1;
}
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin >> n >> m;
	for(int i = 1;i <= n;i++){
		scanf("%lld%lld",&a[i],&b[i]);
		d[i] = a[i] + b[i];
	}
	sort(d+1,d+1+n,cmp);
	
	sort(a+1,a+1+n,cmp);
	/*for(int i = 1;i <= n;i++) cout << d[i] << " ";
	cout << '\n';
	for(int i = 1;i <= n;i++) cout << a[i] << " ";
	cout << '\n';*/
	s[0] = 0ll;
	for(int i = 1;i <= n;i++) s[i] = s[i-1] + a[i];
	long long ans = 0ll;
	for(int i = 0;i <= n;i++){
		long long cnt = 2ll * (m - s[i]) / d[1] + i;
		ans = max(ans,cnt);
	}
	cout << ans;
	
} 
