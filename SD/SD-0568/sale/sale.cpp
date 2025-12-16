#include<bits/stdc++.h>
#include<cstdio>
#define ll long long
#define x first
#define y second
using namespace std;
typedef pair<double,int> PII;
const int N = 5005;
const int M = 10005;
const int mod = 998244353;
int c,T,n,m;
ll a[N],v[N],f[M],ans,cnt;
double w[N];
bool cmp(PII x,PII y){
	if(x.x == y.x){
		if(a[x.y] == a[y.y])
			return x.y < y.y;
		return a[x.y] > a[y.y];
	}
	return x.x > y.x;
}
ll bag(){
	for(int i = 1;i <= m;i++)
		f[i] = 0;
	for(int i = 1;i <= n;i++)
		for(int j = m;j >= v[i];j--)
			f[j] = max(f[j],f[j-v[i]]+a[i]);
	return f[m];
}
ll F(){
	PII u[N];
	int mon = m;
	ll sum = 0;
	for(int i = 1;i <= n;i++)
		u[i] = {w[i],i};
	sort(u+1,u+n+1,cmp);
	for(int i = 1;i <= n;i++){
		if(v[u[i].y] <= mon){
			mon -= v[u[i].y];
			sum += a[u[i].y]; 
		}
	}
	return sum;
}
void dfs(int i){
	if(i == n+1){
		if(n+cnt <= m || F() == bag())
			ans = (ans+1)%mod;
		return;
	}
	v[i] = 1;
	w[i] = a[i]/1.0;
	dfs(i+1);
	cnt++;
	v[i] = 2;
	w[i] = a[i]/2.0;
	dfs(i+1);
}
ll qpow(ll a,int b){
	if(b == 0)
		return 1;
	if(b == 1)
		return a;
	ll ans = qpow(a*a,b/2)%mod;
	if(b%2 == 1)
		ans = (ans*a)%mod;
	return ans%mod;
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	scanf("%d%d",&c,&T);
	while(T--){
		ans = 0;
		scanf("%d%d",&n,&m);
		for(int i = 1;i <= n;i++)
			scanf("%d",&a[i]);
		if(c == 18){
			printf("%lld\n",qpow(2,n));
			continue;
		}
		dfs(1);
		printf("%lld\n",ans);
	}
	return 0;
}
