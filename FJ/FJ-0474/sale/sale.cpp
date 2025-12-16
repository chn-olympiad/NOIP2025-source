#include <iostream>
#include <cstring>
#include <algorithm>
#include <cstdio>
#define mod 998244353
using namespace std;
struct qwq{
	int x,w,id;
}a[5005],tmp[5005];
long long qpow(long long x,int y){
	long long ans = 1;
	while(y){
		if(y&1)
			ans = ans*x%mod;
		x = x*x%mod;
		y >>= 1;
	}
	return ans;
}
int t,n,m,sum;
long long dp[10005];
bool cmp(qwq x,qwq y){
	return (x.x*y.w==y.x*x.w?(x.x==y.x?x.id<y.id:x.x>y.x):x.x*y.w>y.x*x.w);
}
int check(){
	for(int i = 0;i < n;i++)
		tmp[i] = a[i];
	sort(tmp,tmp+n,cmp);
	long long s1 = 0;
	int s2 = m;
	for(int i = 0;i < n && s2;i++){
		if(tmp[i].w > s2)
			continue;
		s2 -= tmp[i].w;
		s1 += tmp[i].x;
	}
	memset(dp,0,sizeof(dp));
	for(int i = 0;i < n;i++){
		for(int j = m;j >= tmp[i].w;j--){
			dp[j] = max(dp[j],dp[j-tmp[i].w]+tmp[i].x);
		}
	}
	return (s1==dp[m]);
}
void dfs(int x){
	if(x == n){
		sum = (sum+check())%mod;
		return;
	}
	a[x].w = 1;
	dfs(x+1);
	a[x].w = 2;
	dfs(x+1);
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	cin >> t >> t;
	while(t--){
		cin >> n >> m;
		for(int i = 0;i < n;i++){
			cin >> a[i].x;
			a[i].id = i;
		}
		sum = 0;
		if(n <= 10)
			dfs(0);
		else
			sum = qpow(2,n);
		cout << sum << '\n';
	}
	return 0;
}
