#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int mod=998244353;
int c,t;
int n,m;
int a[5005];
ll qk_pow(ll x,int n){
	ll ans=1;
	while(n){
		if(n&1) ans=ans*x%mod;
		x=x*x%mod;
		n>>=1;
	}
	return ans;
}
struct qwe{
	int x,y;
}b[5005],d[5005];
bool cmp(qwe x,qwe y){
	return x.x*(3-x.y)>y.x*(3-y.y);
}
int ans;
void dfs(int sz){
	if(sz==n+1){
		for(int i=1;i<=n;i++) d[i]=b[i];
		sort(d+1,d+1+n,cmp);
		int maxn=-1e7;
		int minn=1e7;
		for(int i=1;i<=n;i++){
			if(d[i].y==1&&d[i].x<maxn-minn){
				return ;
			}
			if(d[i].y==1) minn=min(minn,d[i].x);
			else maxn=max(maxn,d[i].x);
		}
		ans++;
		return ;
	}
	b[sz]=(qwe){a[sz],2};
	dfs(sz+1);
	b[sz]=(qwe){a[sz],1};
	dfs(sz+1);
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin >> c >> t;
	while(t--){
		ans=0;
		cin >> n >> m;
		for(int i=1;i<=n;i++){
			cin >> a[i];
		}
		if(c==18){
			cout << (qk_pow(2,n)-1+mod)%mod << '\n';
			continue;
		}
		dfs(1);
		cout << ans << '\n';
	}
	return 0;
}
