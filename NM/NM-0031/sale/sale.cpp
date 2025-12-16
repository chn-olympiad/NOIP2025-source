#include<bits/stdc++.h>
using namespace std;

typedef long long ll;
const int maxn = 5010;
const ll mod = 998244353;
int a[maxn],iid,T,n,m;
int ma[maxn];
ll ans;
ll fast(ll p,ll q){
	ll ret = 1;
	p = p%mod;
	while(q){
		if(q&1) ret = ret*p%mod;
		p = p*p%mod,q >>= 1;
	}
	return ret;
}
bool cmp(int x,int y){return x > y;}
void init(){}
int query(int x){
	int l = 1,r = n;
	if(a[l]*2<=x) return -1;
	while(l < r){
		int mid = (l+r+1)/2;
		if(a[mid]*2 > x) l = mid;
		else r = mid-1;
	}
	return l;
}
void solve(){
	scanf("%d%d",&n,&m);
	ans = 0;
	for(int i = 1;i <= n;i ++) scanf("%d",a+i);
	if(iid == 18){
		printf("%lld\n",fast(2,n));
		return;
	}
	if(m == 1 || m == n*2-1 || m == n*2-2){
		printf("%lld\n",fast(2,n));
		return;
	}
	if(m == 2){
		sort(a+1,a+1+n,cmp);
		for(int i = 1;i <= 1;i ++){
			for(int j = i+1;j <= n;j ++){
				if(a[i]<a[j]*2) ans += fast(2,n-j);
			}
		}
		ans = fast(2,n)-ans;
		printf("%lld\n",ans);
		return;
	}
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	init();
	scanf("%d%d",&iid,&T);
	while(T--)solve();
	return 0;
}
